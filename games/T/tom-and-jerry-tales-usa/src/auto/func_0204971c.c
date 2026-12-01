/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_02046724(void *, s16);
void func_02046768(void *, void *);
void func_020477f0(void *);
s32 func_02049820(s32);
void func_0204a030(void *, s32);
void func_020508a0(void *);
void func_02054c34(void *);

extern s32 data_021af510;
extern u8 data_021af51c[];
extern u8 data_021af528[];
extern u8 data_021af540[];
extern u8 data_021af6c0[];
extern u8 data_021afbac[];
extern u8 data_021b0180[];

void func_0204971c(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;
    u8 *e;
    if (data_021af510 != 0) {
        func_02049820(arg1);
        return;
    }
    data_021af510 = 1;
    func_02046724(data_021af51c, 0);
    i = 0;
    while (i < 8) {
        func_02046768(data_021af51c, data_021af540 + i * 0x30);
        i++;
    }
    func_020508a0(data_021af528);
    j                                    = 0;
    *(u8 **) ((u8 *) &data_021af510 + 8) = data_021b0180;
    while (j < 4) {
        e = data_021afbac + j * 0x170;
        *(u32 *) (e + 0x110) &= ~1;
        func_02054c34(e + 0x5C);
        func_020477f0(e);
        *(s32 *) (e + 0x148) = j;
        *(u8 *) (e + 0x124)  = 0;
        *(s32 *) (e + 0x12C) = 0;
        *(s32 *) (e + 0x130) = 0;
        *(s32 *) (e + 0x120) = 0;
        j++;
    }
    func_02049820(arg1);
    func_0204a030(data_021af6c0, arg0);
}
