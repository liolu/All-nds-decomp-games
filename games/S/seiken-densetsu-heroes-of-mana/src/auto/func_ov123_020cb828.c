/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_ov123_020caaf0(s32);
s32 func_ov123_020cab3c(s32);

void func_ov123_020cb828(u8 *arg0, s32 arg1) {
    s32 i;
    s32 j;
    s32 t;

    i = 0;
    do {
        j = 0;
        do {
            t                                       = (u16) func_ov123_020caaf0(arg1);
            *(u16 *) (arg0 + i * 0x200 + j * 2 + 4) = (u16) func_ov123_020cab3c(t);
            j++;
        } while (j < 0x100);
        i++;
    } while (i < 5);
}
