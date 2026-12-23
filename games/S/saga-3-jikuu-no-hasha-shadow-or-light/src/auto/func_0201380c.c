/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02013904();                             /* extern */
s32 func_020139a4();                             /* extern */
M2C_UNK func_02013a18();                    /* extern */
M2C_UNK func_02013a24();                    /* extern */
extern s32 data_0213656c;

void func_0201380c(void) {
    if (data_0213656c == 0) {
        data_0213656c = 1;
        func_02013a18(0, func_02013904(0));
        func_02013a24(0, func_020139a4(0));
        func_02013a24(2, 0);
        func_02013a18(2, 0);
        func_02013a18(3, func_02013904(3));
        func_02013a24(3, func_020139a4(3));
        func_02013a18(4, func_02013904(4));
        func_02013a24(4, func_020139a4(4));
        func_02013a18(5, func_02013904(5));
        func_02013a24(5, func_020139a4(5));
        func_02013a18(6, func_02013904(6));
        func_02013a24(6, func_020139a4(6));
    }
}
