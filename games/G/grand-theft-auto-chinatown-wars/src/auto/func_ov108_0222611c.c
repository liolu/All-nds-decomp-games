/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov108_02225e38();
void func_020af480();
extern M2C_UNK data_ov108_0222e180;

void func_ov108_0222611c(s32 arg0) {
    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222e180));
    }
}
