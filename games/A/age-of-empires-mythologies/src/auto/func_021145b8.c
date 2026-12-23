/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021146cc();                             /* extern */
s32 func_02114768();                             /* extern */
M2C_UNK func_021147d8();                    /* extern */
M2C_UNK func_021147e4();                    /* extern */
extern s32 data_021676d8;

void func_021145b8(void) {
    if (data_021676d8 == 0) {
        data_021676d8 = 1;
        func_021147d8(0, func_021146cc(0));
        func_021147e4(0, func_02114768(0));
        func_021147e4(2, 0);
        func_021147d8(2, 0);
        func_021147d8(3, func_021146cc(3));
        func_021147e4(3, func_02114768(3));
        func_021147d8(4, func_021146cc(4));
        func_021147e4(4, func_02114768(4));
        func_021147d8(5, func_021146cc(5));
        func_021147e4(5, func_02114768(5));
        func_021147d8(6, func_021146cc(6));
        func_021147e4(6, func_02114768(6));
    }
}
