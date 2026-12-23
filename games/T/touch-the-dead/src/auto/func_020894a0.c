/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020895b4();                             /* extern */
s32 func_02089650();                             /* extern */
M2C_UNK func_020896c0();                    /* extern */
M2C_UNK func_020896cc();                    /* extern */
extern s32 data_020d2134;

void func_020894a0(void) {
    if (data_020d2134 == 0) {
        data_020d2134 = 1;
        func_020896c0(0, func_020895b4(0));
        func_020896cc(0, func_02089650(0));
        func_020896cc(2, 0);
        func_020896c0(2, 0);
        func_020896c0(3, func_020895b4(3));
        func_020896cc(3, func_02089650(3));
        func_020896c0(4, func_020895b4(4));
        func_020896cc(4, func_02089650(4));
        func_020896c0(5, func_020895b4(5));
        func_020896cc(5, func_02089650(5));
        func_020896c0(6, func_020895b4(6));
        func_020896cc(6, func_02089650(6));
    }
}
