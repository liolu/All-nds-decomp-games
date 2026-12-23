/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0205c4d0();                    /* extern */
M2C_UNK func_0209c314();                            /* extern */
M2C_UNK func_0209dfa8();                   /* extern */
extern M2C_UNK data_020de720;

void func_02087644(s32 arg0, u32 arg1) {
    if (arg1 >= 0x49U) {
        func_0209dfa8(&data_020de720);
        func_0209c314();
    }
    func_0205c4d0(arg0 + 0x5C, arg1);
}
