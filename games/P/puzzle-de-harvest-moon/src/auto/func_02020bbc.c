#include "m2c.h"

M2C_UNK func_02008028();                         /* extern */
extern s32 data_02060b2c;

void func_02020bbc(s32 *arg0) {
    if (*arg0 == 0) {
        return;
    }
    data_02060b2c = 0x05000000;
    func_02008028(*arg0);
    *arg0 = 0;
}
