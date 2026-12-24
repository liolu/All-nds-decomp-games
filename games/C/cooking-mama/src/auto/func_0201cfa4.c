/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020197fc();
s32 func_0202f564();
extern M2C_UNK data_020a9dc0;
extern s32 data_020d37a0;
extern M2C_UNK func_0201c9bc;
extern M2C_UNK func_0201ccd8;

void func_0201cfa4(s32 arg0) {
    s32 var_r0;
    s32 var_r9;
    s32 var_r8;
    s32 temp_r7;

    temp_r7 = func_020197fc();
    if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x16) == 1) {
        if (M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x24), s8 *, 0x14) == 5) {
            return;
        }
        var_r8 =
            *((M2C_UNK *) ((s8 *) &data_020a9dc0 + (M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x24), s8 *, 0x14) * 0x10))) * 2;
        goto block_5;
    }
    var_r8 = 4;
block_5:
    data_020d37a0 = 1;
    var_r9        = 0;
    if (var_r8 <= 0) {
        return;
    }
    do {
        if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x16) == 3) {
            var_r0 = func_0202f564(&func_0201c9bc, 0x10);
        } else {
            var_r0                         = func_0202f564(&func_0201ccd8, 0x10);
            M2C_FIELD(var_r0, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(temp_r7, void **, 0x24), s8 *, 0x14);
        }
        var_r9 += 1;
        M2C_FIELD(var_r0, s32 *, 0x2C) = arg0;
    } while (var_r9 < var_r8);
}
