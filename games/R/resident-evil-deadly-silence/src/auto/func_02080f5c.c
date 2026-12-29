/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

s32 func_02082348(void);
void func_02088490(s32);
void func_02086580(s32);
s32 func_02082314(void **);
s32 func_02090a9c(void);

void func_02080f5c(void **arg0) {
    u8 v;

    v = (u8) func_02082348();
    if (data_0212e11c[((u8 *) *arg0)[0xA1]][5] == v) {
        func_02088490(1);
        func_02086580(0x25);
    }
    if (func_02082314(arg0) != 0 && func_02090a9c() == 0) {
        *(s32 *) ((u8 *) *arg0 + 0x34) = 0;
        ((u8 *) *arg0)[0x92]           = ((u8 *) *arg0)[0x92] + 1;
    }
}
