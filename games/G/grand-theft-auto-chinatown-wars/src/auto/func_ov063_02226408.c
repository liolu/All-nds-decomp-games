/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_ov063_02226470();
void func_ov063_02226494();
s32 func_ov063_022264a8();
void func_020af480();
extern M2C_UNK data_ov063_0222ea80;
extern M2C_UNK data_ov063_0222f318;

void func_ov063_02226408(s32 arg0, s32 arg1, s32 arg2, s8 arg3, s32 arg4) {
    func_02016cf0(arg0, (s32) &data_ov063_0222ea80);
    M2C_FIELD(arg0, s8 *, 0x71) = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 1;
    M2C_FIELD(arg0, s8 *, 0x84) = arg3;
    func_ov063_02226470(arg0, arg1, arg2, 0);
    if (M2C_FIELD(arg0, s32 *, 0x6C) == 0) {
        func_ov063_02226494(arg0, 1);
    }
    if ((arg4 < 0) || (arg4 >= arg1)) {
        M2C_FIELD(arg0, s32 *, 0x40) = func_ov063_022264a8(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 0x40) = arg4;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f318));
}
