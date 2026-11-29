#include "m2c.h"

extern s32 mbi_task_work;

M2C_UNK MI_CpuFill8(M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_02021e94(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 4) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
