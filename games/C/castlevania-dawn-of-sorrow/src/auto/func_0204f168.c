/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0205685c(); /* extern */
M2C_UNK func_020568b4();          /* extern */
M2C_UNK func_020568f8();          /* extern */
M2C_UNK func_02058128();                    /* extern */
M2C_UNK func_02058d1c();                /* extern */
M2C_UNK func_02059328();          /* extern */
extern s32 data_0209ed10;
extern M2C_UNK data_02115670;
extern M2C_UNK data_02115674;
extern s32 data_02115678;
extern s32 data_02115690;

void func_0204f168(M2C_UNK arg0, M2C_UNK arg1) {
    func_020568f8(&data_02115674, 0);
    func_020568f8(&data_02115670, 0);
    func_02058128(data_02115678, data_02115690);
    func_02058d1c(arg0, data_02115678);
    func_02059328(&data_02115670, arg0);
    func_020568b4(&data_02115670, arg1);
    if ((data_0209ed10 != 0x100A) && (data_0209ed10 != 0x101D)) {
        return;
    }
    func_0205685c(&data_02115670, 0, 0);
    func_0205685c(&data_02115670, 0x7F, 0x3C);
}
