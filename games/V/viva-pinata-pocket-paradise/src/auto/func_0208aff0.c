/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208b104();                             /* extern */
s32 func_0208b1a0();                             /* extern */
M2C_UNK func_0208b210();                    /* extern */
M2C_UNK func_0208b21c();                    /* extern */
extern s32 data_020d3e5c;

void func_0208aff0(void) {
    if (data_020d3e5c == 0) {
        data_020d3e5c = 1;
        func_0208b210(0, func_0208b104(0));
        func_0208b21c(0, func_0208b1a0(0));
        func_0208b21c(2, 0);
        func_0208b210(2, 0);
        func_0208b210(3, func_0208b104(3));
        func_0208b21c(3, func_0208b1a0(3));
        func_0208b210(4, func_0208b104(4));
        func_0208b21c(4, func_0208b1a0(4));
        func_0208b210(5, func_0208b104(5));
        func_0208b21c(5, func_0208b1a0(5));
        func_0208b210(6, func_0208b104(6));
        func_0208b21c(6, func_0208b1a0(6));
    }
}
