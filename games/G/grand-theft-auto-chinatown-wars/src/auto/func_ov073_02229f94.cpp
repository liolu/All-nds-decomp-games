/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov073_0222ddb8(...);
s32 func_ov073_02227bbc(...);
s32 func_ov073_02229fe0(...);
void func_020af480(...);
extern M2C_UNK data_ov073_02230bf0;

void func_ov073_02229f94(s32 arg0) {
    if (((func_ov073_02227bbc(func_ov073_0222ddb8(1)) == 0) || (func_ov073_02229fe0(func_ov073_0222ddb8(1)) != 0)) &&
        ((func_ov073_02227bbc(func_ov073_0222ddb8(7)) == 0) || (func_ov073_02229fe0(func_ov073_0222ddb8(7)) != 0))) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230bf0));
    }
}
}
