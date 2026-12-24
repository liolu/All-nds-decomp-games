#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
M2C_UNK func_0203d450(void *);                      /* extern */
M2C_UNK func_0204c3a8(s32, M2C_UNK);                /* extern */
s32 func_02059d9c();                                /* extern */
M2C_UNK func_02061fb8(M2C_UNK);                     /* extern */

void func_020b4214(void *arg0) {
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
    switch (temp_r0) {                              /* irregular */
        case 4:
            if ((s32) M2C_FIELD(arg0, s32 *, 0) > 4) {
                if (func_02059d9c() != 0xC) {
                    var_r0 = 0;
                } else {
                    var_r0 = 0xFFFF;
                }
                M2C_FIELD(arg0, s32 *, 0)   = var_r0;
                M2C_FIELD(arg0, u8 *, 0x18) = 1U;
                M2C_FIELD(arg0, s16 *, 8)   = (s16) M2C_FIELD(arg0, s16 *, 0xC);
                M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg0, s16 *, 0xE);
                func_0204c3a8(M2C_FIELD(arg0, s32 *, 0x30), 0);
                func_020153e4(5);
            }
            break;
        case 1:
            func_0204c3a8(M2C_FIELD(arg0, s32 *, 0x30), 0);
            break;
        case 6:
            if ((s32) M2C_FIELD(arg0, s32 *, 0) > 4) {
                M2C_FIELD(arg0, u8 *, 0x18) = 4U;
                if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
                    func_02061fb8(1);
                }
                func_0203d450(arg0);
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
}
