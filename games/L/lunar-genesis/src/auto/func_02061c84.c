/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02061a58();                            /* extern */
M2C_UNK func_020631e4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_02063f00();                            /* extern */
extern M2C_UNK data_020a011c;
extern M2C_UNK data_020aa1a4;
extern M2C_UNK data_020b16ec;
extern M2C_UNK data_02138010;

void func_02061c84(void) {
    s32 var_r6;

    func_02061a58();
    M2C_FIELD(&data_020b16ec, s32 *, 0xC8) = (s32) (M2C_FIELD(&data_020b16ec, s32 *, 0xC8) | 2);
    func_020631e4(&data_02138010, &data_020aa1a4);
    var_r6 = 0;
    do {
        M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020a011c + (var_r6 * 4))), M2C_UNK(**)(s32, s32), 0x10)(0, 0);
        var_r6 += 1;
    } while (var_r6 < 4);
    func_02063f00();
}
