/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e54();                /* extern */
M2C_UNK func_02017f54();            /* extern */
M2C_UNK func_020183fc();                     /* extern */
M2C_UNK func_0204606c();                /* extern */
M2C_UNK func_02048df8();                         /* extern */
extern M2C_UNK data_020c81e0;
extern M2C_UNK data_020c81e8;
extern M2C_UNK data_02141120;
extern M2C_UNK data_02142014;
extern s32 data_027c0004;
extern M2C_UNK data_027c0078;

void func_0204897c(s32 arg0, s32 arg1) {
    s32 var_r4;

    func_0204606c(*((M2C_UNK *) ((s8 *) &data_020c81e0 + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 4))), 0xB00000);
    if (arg0 != 0) {
        M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), s16 *, 8) =
            (s16) (*((M2C_UNK *) ((s8 *) &data_027c0078 + (data_027c0004 * 0x8C))) +
                   *((M2C_UNK *) ((s8 *) &data_020c81e8 + (M2C_FIELD(&data_02141120, u8 *, 0x24) * 4))));
        func_02000e54(*((M2C_UNK *) ((s8 *) &data_02142014 + (data_027c0004 * 0x50))), 0x3B);
    }
    func_02017f54(1, 0);
    func_02017f54(1, 1);
    if (arg1 == 1) {
        func_02017f54(2, 0);
        func_02017f54(2, 1);
    }
    func_020183fc(0);
    var_r4 = 0;
    do {
        func_02048df8(var_r4);
        var_r4 += 1;
    } while (var_r4 < 7);
}
