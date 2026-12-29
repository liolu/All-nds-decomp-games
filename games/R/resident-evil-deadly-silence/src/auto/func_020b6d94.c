/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

s32 func_020b6d68(u32 arg0);
void func_020b6ca8(s32 arg0, s32 arg1, u16 *out);
s32 func_020b6c3c(s32 arg0);
s32 func_020b6bf8(s32 arg0);
void func_020b6e8c(u8 arg0);
s32 func_02088648(void);
extern u8 data_0213ad48[];

void func_020b6d94(s32 arg0, s32 arg1) {
    u16 pair[2];

    if (func_020b6d68(arg0)) {
        func_020b6ca8(arg0, arg1, pair);
        func_020b6e8c(pair[0]);
        func_020b6e8c(pair[1]);
        func_020b6e8c(0xC1);
    } else {
        if (data_0213ad48[4] != 0 && arg0 == 0x10) {
            func_020b6e8c(func_020b6c3c(0xC));
        }
        func_020b6e8c(func_020b6c3c(arg0));
        if (arg0 == 9) {
            func_020b6e8c(0xC4);
        }
    }
    if (func_02088648()) {
        func_020b6e8c(func_020b6bf8(arg0));
    }
}
