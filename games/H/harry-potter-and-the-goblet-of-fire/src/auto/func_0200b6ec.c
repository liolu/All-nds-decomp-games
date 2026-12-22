/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02001e9c();                                /* extern */
M2C_UNK func_02002c5c();                         /* extern */
s32 func_02008b7c();                        /* extern */
M2C_UNK func_02008ba8();              /* extern */
extern M2C_UNK func_0200b72c;

void func_0200b6ec(void) {
    func_02008ba8(7, &func_0200b72c);
    if ((func_02001e9c() == 0) && (func_02008b7c(7, 1) == 0)) {
        do {
            func_02002c5c(0x64);
        } while (func_02008b7c(7, 1) == 0);
    }
}
