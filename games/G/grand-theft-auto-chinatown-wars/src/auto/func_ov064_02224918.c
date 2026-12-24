/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020b7d30();
void func_020af480();
extern M2C_UNK data_ov064_02226230;

void func_ov064_02224918(s32 arg0) {
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020b7d30(arg0 + 0x4C, 0x11);
        func_020af480(arg0, *(PAIR8 *) (&data_ov064_02226230));
    }
}
