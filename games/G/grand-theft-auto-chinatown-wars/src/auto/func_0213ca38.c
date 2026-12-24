/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
s32 func_02137d70();                   /* extern */

void func_0213ca38(s32 arg0, s32 arg1) {
    if (func_02137d70(0xE, arg0, 0) != 0) {
        do {
            WaitByLoop(arg1);
        } while (func_02137d70(0xE, arg0, 0) != 0);
    }
}
