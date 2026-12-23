/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bea8(); /* extern */

void func_02042c00(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        case 2:
            func_0201bea8(0x04000020, arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x20), M2C_FIELD(arg0, s16 *, 0x22),
                          (s32) M2C_FIELD(arg0, s16 *, 0x24), (s32) M2C_FIELD(arg0, s16 *, 0x26));
            return;
        case 3:
            func_0201bea8(0x04000030, arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x20), M2C_FIELD(arg0, s16 *, 0x22),
                          (s32) M2C_FIELD(arg0, s16 *, 0x24), (s32) M2C_FIELD(arg0, s16 *, 0x26));
            return;
        case 6:
            func_0201bea8(0x04001020, arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x20), M2C_FIELD(arg0, s16 *, 0x22),
                          (s32) M2C_FIELD(arg0, s16 *, 0x24), (s32) M2C_FIELD(arg0, s16 *, 0x26));
            return;
        case 7:
            func_0201bea8(0x04001030, arg0 + 0x10, M2C_FIELD(arg0, s16 *, 0x20), M2C_FIELD(arg0, s16 *, 0x22),
                          (s32) M2C_FIELD(arg0, s16 *, 0x24), (s32) M2C_FIELD(arg0, s16 *, 0x26));
        /* fallthrough */
        default:
            return;
    }
}
