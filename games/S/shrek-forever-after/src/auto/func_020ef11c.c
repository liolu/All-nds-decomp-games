/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020ebaa0();                                /* extern */
M2C_UNK func_020ef000();     /* extern */
M2C_UNK func_020ef6f4();                         /* extern */
M2C_UNK func_020ef76c();                            /* extern */
extern M2C_UNK data_0214f5a0;

void func_020ef11c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0214f5a0, s32 *, 0x14) = 3;
    func_020ef76c();
    if (func_020ebaa0() != 0) {
        func_020ef6f4(*(s32 *) 0x02193FB0);
    }
    func_020ef000(0xE, 0, 0, arg0, arg1);
}
