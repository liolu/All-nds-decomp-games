/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74f0();
void func_020af480();
extern M2C_UNK data_ov100_02228f98;

void func_ov100_022244a4(s32 arg0) {
    if (func_020a74f0(arg0 + 0x5C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228f98));
    }
}
