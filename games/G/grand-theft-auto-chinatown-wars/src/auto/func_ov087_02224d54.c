/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov087_02225124();
void func_020af454();
void func_020abdb8();
void func_020acf1c();
void func_020af480();
extern M2C_UNK data_ov087_0222c188;

void func_ov087_02224d54(s32 arg0) {
    if (func_ov087_02225124(arg0) != 0) {
        func_020af454(arg0);
        func_020abdb8(arg0 + 0x1C, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x104) * 4)), s32 *, 0xD0));
        func_020acf1c(arg0 + 0x1C, 1);
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c188));
    }
}
