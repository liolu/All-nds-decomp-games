/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e1d8(); /* extern */
extern M2C_UNK data_02156144;
extern M2C_UNK data_02184134;
extern M2C_UNK data_0218418c;
extern M2C_UNK data_021841a8;
extern M2C_UNK data_021841b0;
extern s32 data_021c230c;

void func_020384fc(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r8;
    u16 temp_r8;

    temp_r8 = M2C_FIELD((data_021c230c + (*((M2C_UNK *) ((s8 *) &data_02156144 + (arg3 * 4))) * 2)), u16 *, 0x73AC);
    var_r4  = arg2;
    if ((s32) temp_r8 > 0) {
        func_0202e1d8(arg0, arg1, arg2, &data_0218418c, *((M2C_UNK *) ((s8 *) &data_02184134 + (arg3 * 4))));
        func_0202e1d8(arg0, arg1 + 0xC, var_r4 + 2, &data_021841a8, (s32) temp_r8);
        return;
    }
    var_r8 = 0;
    do {
        func_0202e1d8(arg0, arg1, var_r4, &data_021841b0);
        var_r8 += 1;
        var_r4 += 2;
    } while (var_r8 < 2);
}
