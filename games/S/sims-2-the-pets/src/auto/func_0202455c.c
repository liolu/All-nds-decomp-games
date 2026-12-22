/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02024518();                                /* extern */
M2C_UNK func_020cc16c();              /* extern */
M2C_UNK func_020e4e00();             /* extern */
extern M2C_UNK data_021068a8;
extern M2C_UNK data_021173ac;

void func_0202455c(s32 arg0) {
    s32 temp_r4;

    if (func_02024518() == 0) {
        return;
    }
    temp_r4 = arg0 >> 0x10;
    func_020cc16c(&data_021068a8, temp_r4);
    func_020e4e00((M2C_UNK *) ((s8 *) &data_021173ac + (temp_r4 * 4)), 0);
}
