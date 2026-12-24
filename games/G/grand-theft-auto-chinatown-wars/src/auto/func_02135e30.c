/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02135f44();                             /* extern */
s32 func_02135fe0();                             /* extern */
M2C_UNK func_02136050();                    /* extern */
M2C_UNK func_0213605c();                    /* extern */
extern s32 data_021f973c;

void func_02135e30(void) {
    if (data_021f973c == 0) {
        data_021f973c = 1;
        func_02136050(0, func_02135f44(0));
        func_0213605c(0, func_02135fe0(0));
        func_0213605c(2, 0);
        func_02136050(2, 0);
        func_02136050(3, func_02135f44(3));
        func_0213605c(3, func_02135fe0(3));
        func_02136050(4, func_02135f44(4));
        func_0213605c(4, func_02135fe0(4));
        func_02136050(5, func_02135f44(5));
        func_0213605c(5, func_02135fe0(5));
        func_02136050(6, func_02135f44(6));
        func_0213605c(6, func_02135fe0(6));
    }
}
