/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov051_022294b0();
void func_ov051_02226e14();
void func_ov051_022294b4();
void func_ov051_022294d0();
void func_020af480();
extern M2C_UNK data_ov051_0222da80;
extern M2C_UNK data_ov051_0222e198;

void func_ov051_0222a108(s32 arg0) {
    M2C_FIELD(arg0, s8 *, 0x202) = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x232C) > 4) {
        if (func_ov051_022294b0(arg0 + 0x4D8) == 0) {
            func_ov051_02226e14(arg0);
            func_ov051_022294b4(arg0 + 0x42C);
            func_ov051_022294d0(arg0 + 0x42C);
            func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222da80));
        }
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e198));
    }
}
