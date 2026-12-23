/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0208e478();           /* extern */
M2C_UNK func_020b86b8();               /* extern */
extern M2C_UNK data_02148098;

void func_020b8680(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0208e478(&data_02148098) != NULL) {
        func_020b86b8(arg0, (s32) (*M2C_FIELD(func_0208e478(&data_02148098, arg1, arg2), s32 **, 0x3C) << 0x11) >> 0x11, arg3);
    }
}
