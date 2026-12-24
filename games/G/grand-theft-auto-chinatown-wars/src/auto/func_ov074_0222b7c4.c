/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a6cf8();
s32 func_020a2290();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov074_0222e648;

void func_ov074_0222b7c4(s32 arg0) {
    s32 sp8[1];
    s32 sp0[2];

    func_020a6cf8((s32) sp0, (s32) &data_021ec67c);
    if (func_020a2290((s32) sp8, -5) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222e648));
    }
}
