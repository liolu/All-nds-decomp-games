/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000e20();                 /* extern */
M2C_UNK func_0202ab18();   /* extern */
M2C_UNK func_020724a8();                    /* extern */

s32 func_02065224(void *arg0) {
    s32 temp_r0;
    u16 temp_r0_2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x24);
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 0xC) & 2;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 8);
    switch (temp_r0_2) {                            /* irregular */
        case 0xE1:
            func_0202ab18(1, M2C_FIELD(temp_r3, u8 *, 0x12), M2C_FIELD(arg0, u8 *, 0x4A),
                          (s16) ((s32) M2C_FIELD(temp_r3, s32 *, 0x18) >> 0x10),
                          (s32) (s16) ((s32) M2C_FIELD(temp_r3, s32 *, 0x1C) >> 0x10));
            break;
        case 0xED:
            func_020724a8(M2C_FIELD(temp_r3, s32 *, 0x18), M2C_FIELD(temp_r3, s32 *, 0x1C));
            break;
    }
    return func_02000e20(M2C_FIELD(arg0, void **, 0x24), 1);
}
