/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020acab0();       /* extern */
M2C_UNK func_020afa24();                   /* extern */
extern s32 data_021cd3bc;

void func_020aaedc(s8 arg0, M2C_UNK arg1) {
    s8 sp0;

    sp0 = arg0;
    func_020afa24(&sp0, data_021cd3bc);
    func_020acab0(6, arg1, data_021cd3bc);
}
