/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020568b4();          /* extern */
M2C_UNK func_02058d1c();                /* extern */
M2C_UNK func_02059328();          /* extern */
extern M2C_UNK data_02115674;
extern s32 data_02115678;

void func_0204f254(M2C_UNK arg0, M2C_UNK arg1) {
    func_02058d1c(arg0, data_02115678);
    func_02059328(&data_02115674, arg0);
    func_020568b4(&data_02115674, arg1);
}
