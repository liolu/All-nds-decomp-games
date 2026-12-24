/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov087_02225124();
s32 func_020a6f4c();
void func_020abf34();
void func_ov087_02225148();
void func_020af480();
extern M2C_UNK data_ov087_0222c148;

void func_ov087_02224edc(s32 arg0) {
    if ((func_ov087_02225124(arg0) != 0) && (func_020a6f4c(arg0 + 0x1C) != 0)) {
        func_020abf34(arg0 + 0x1C, 0);
        func_ov087_02225148(arg0, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c148));
    }
}
