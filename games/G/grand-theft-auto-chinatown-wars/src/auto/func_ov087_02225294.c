/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov087_022258bc();
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov087_0222c0b0;
extern M2C_UNK data_ov087_0222c0c0;

void func_ov087_02225294(s32 arg0) {
    s32 temp_r1;

    if (func_ov087_022258bc(arg0) != 0) {
        func_020af454(arg0);
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x78) + 1;
        M2C_FIELD(arg0, s32 *, 0x78) = temp_r1;
        if (temp_r1 < (s32) M2C_FIELD(arg0, s32 *, 0x74)) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c0c0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c0b0));
    }
}
