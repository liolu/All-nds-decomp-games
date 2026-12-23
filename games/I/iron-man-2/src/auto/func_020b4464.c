/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020868c0();                  /* extern */
s32 *func_020dc664();                            /* extern */

void func_020b4464(s32 *arg0, s32 arg1) {
    if (*func_020dc664(arg1) == 0x3D) {
        *arg0 = 0xF;
        return;
    }
    func_020868c0(arg0, arg1);
}
