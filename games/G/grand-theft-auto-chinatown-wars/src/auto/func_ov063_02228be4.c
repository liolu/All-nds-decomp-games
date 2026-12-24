/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov063_02228a34();
void func_020b4020();
void func_020abc28();
void func_020af480();
extern M2C_UNK data_ov063_0222eda8;
extern M2C_UNK data_ov063_0222edb0;

void func_ov063_02228be4(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    func_ov063_02228a34(arg0);
    func_020b4020(arg0 + 0x1C, arg1);
    func_020abc28(arg0 + 0x2C, arg2);
    M2C_FIELD(arg0, s8 *, 0x4C) = arg3;
    if (arg3 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222edb0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222eda8));
}
