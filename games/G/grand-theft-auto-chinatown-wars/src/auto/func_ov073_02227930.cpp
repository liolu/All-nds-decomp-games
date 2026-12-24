/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_0222df08(...);
s32 func_ov073_02227ad4(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02230f58;

void func_ov073_02227930(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (func_ov073_0222df08());
    if (temp_r4 == func_ov073_02227ad4(arg0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230f58));
    }
}
}
