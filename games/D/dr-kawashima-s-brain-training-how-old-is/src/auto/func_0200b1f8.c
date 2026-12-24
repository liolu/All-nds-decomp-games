/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern s32 data_020d8160;
extern void func_0200b240(void);
void func_0200e290(s32, s32, s32, s32, void (*)(void), s32, s32);

s32 func_0200b1f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0200e290(data_020d8160, arg2, arg1, arg3, func_0200b240, arg0, 1);
    return 6;
}
