/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02063be8(M2C_UNK);                     /* extern */
M2C_UNK func_02063e68(s32);                         /* extern */
M2C_UNK func_020642b8(s16);                         /* extern */
extern M2C_UNK data_020a011c;
extern s32 data_020acabc;
extern s16 data_020b16ec;

void func_02023e4c(s16 arg0) {
    s16 var_r5;
    s32 var_r4;

    var_r5 = arg0;
    if (var_r5 == -1) {
        var_r5 = data_020b16ec;
    }
    var_r4 = 0;
    *(u16 *) 0x04000304 |= 0x8000;
    do {
        M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020a011c + (var_r4 * 4))), M2C_UNK(**)(s32, s32), 0x10)(0, 0);
        var_r4 += 1;
    } while (var_r4 < 4);
    func_02063e68(0xFFFF);
    func_02063be8(3);
    data_020acabc = 0;
    func_020642b8(var_r5);
}
