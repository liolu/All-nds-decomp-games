/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ace88();                    /* extern */
M2C_UNK func_020aceac();                    /* extern */
s32 func_020ad9e8();                       /* extern */
s32 func_ov022_02222e50();                          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov022_02222dc8(s32 arg0) {
    if (func_ov022_02222e50() != 0) {
        if (func_020ad9e8(&data_021ec67c) > 0) {
            func_020ace88(arg0 + 0x1C, 0xA);
            return;
        }
        func_020aceac(arg0 + 0x1C, 0xA);
    }
}
