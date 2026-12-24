/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02001848();                           /* extern */
s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
void *func_02059384(); /* extern */
M2C_UNK func_02059a30();                 /* extern */
M2C_UNK func_02059aec();                      /* extern */
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020fbe90(void *arg0) {
    void *var_r4;

    M2C_FIELD(arg0, s8 *, 0x17) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    var_r4                      = func_02001848(0x14C);
    if (var_r4 != NULL) {
        var_r4 = func_02059384(var_r4, 0xF9, 0x16, 3, func_02004b54(func_02004b6c(), 0x60), arg0 + 0x10, 0, 1, 0);
    }
    M2C_FIELD(arg0, void **, 4)     = var_r4;
    M2C_FIELD(var_r4, s32 *, 0x148) = 6;
    if (M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), u8 *, 0xECB) != 0) {
        func_02059aec(M2C_FIELD(arg0, void **, 4));
        func_02059a30(M2C_FIELD(arg0, void **, 4), 0);
    }
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
