/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aab5c();               /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020b7be4();                             /* extern */

void func_ov074_0222453c(s32 arg0) {
    if (func_020aac08(arg0 + 0x44) != 0) {
        func_020aab5c(arg0 + 0x44, 0xFF - func_020b7be4(arg0 + 0x1C), 1);
    }
}
