/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020623b0();                /* extern */
extern s32 data_02198fb8;

void func_02055fd4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020623b0(arg0, 0);
    data_02198fb8 &= ~arg0;
}
