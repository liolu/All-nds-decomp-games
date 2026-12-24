/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */

void func_ov067_02223624(s32 arg0) {
    if (func_020a74d8(arg0 + 0x30) != 0) {
        func_020abf34(arg0 + 0x30, 0xA);
        func_020ad218(arg0 + 0x30, 0xA);
        func_020ad208(arg0 + 0x30, 0x14);
        func_020ac2f0(arg0 + 0x30, 0xE39);
    }
}
