/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209ec94();                /* extern */
extern s32 data_021c8310;

void func_020921c4(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0209ec94(arg0, 0);
    data_021c8310 &= ~arg0;
}
