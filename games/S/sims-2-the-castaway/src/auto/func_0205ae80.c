#include "m2c.h"

M2C_UNK func_020710c0(s32, s32);                    /* extern */
M2C_UNK func_02071188(s32, s32);                    /* extern */
M2C_UNK func_02071398(s32, s32);                    /* extern */
M2C_UNK func_02071450(s32, u8);                     /* extern */
M2C_UNK func_020714b8(s32, M2C_UNK);                /* extern */

void func_0205ae80(void *arg0, s32 arg1) {
    s32 var_r2;

    if ((M2C_FIELD(arg0, void **, 0x9E8) != NULL) && (M2C_FIELD(arg0, s32 *, 0x14) != 0) &&
        (M2C_FIELD(arg0, s32 *, 0x20) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x9F4) = arg1;
        func_020710c0(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(M2C_FIELD(arg0, void **, 0x9E8), s32 *, 4));
        func_02071188(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(M2C_FIELD(arg0, void **, 0x9E8), s32 *, 0));
        func_02071398(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(M2C_FIELD(arg0, void **, 0x9E8), s32 *, 8));
        func_020714b8(M2C_FIELD(arg0, s32 *, 0x14), 1);
        func_02071450(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0xA18));
        func_02071450(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, u8 *, 0xA18));
        func_020714b8(M2C_FIELD(arg0, s32 *, 0x20), 1);
        var_r2                        = 0x1F;
        M2C_FIELD(arg0, s32 *, 0x9F8) = 0x1F;
        if (*M2C_FIELD(M2C_FIELD(arg0, void **, 0x9E8), s32 **, 0x10) != 0xCC4ECEA4) {
            var_r2 = 0xF;
        }
        M2C_FIELD(arg0, s32 *, 0x9FC) = var_r2;
    }
}
