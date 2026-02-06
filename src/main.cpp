#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>
#include <zephyr/fs/fs.h>
#include <zephyr/fs/littlefs.h>

LOG_MODULE_REGISTER(main, CONFIG_LOG_DEFAULT_LEVEL);

FS_LITTLEFS_DECLARE_DEFAULT_CONFIG(lfs_storage);

static struct fs_mount_t lfs_mp = {
    .type = FS_LITTLEFS,
    .mnt_point = "/lfs",
    .fs_data = &lfs_storage,
    .storage_dev = (void*)FIXED_PARTITION_ID(storage_partition),
};

void main(void)
{
    int ret = fs_mount(&lfs_mp);
    if (ret != 0) {
        LOG_ERR("Failed to mount FS (%d)", ret);
    } else {
        LOG_INF("FS mounted");
    }

    while (1) {
        LOG_INF("Test log message");
        k_sleep(K_MSEC(500));
    }
}