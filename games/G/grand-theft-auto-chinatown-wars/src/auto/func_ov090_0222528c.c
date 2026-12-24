/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov090_02227e48;

s32 func_ov090_0222528c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0xE4)  = arg1;
    M2C_FIELD(arg0, s32 *, 0xE8)  = arg2;
    M2C_FIELD(arg0, s32 *, 0xEC)  = 0;
    M2C_FIELD(arg0, s32 *, 0xF4)  = arg3;
    M2C_FIELD(arg0, s32 *, 0xF0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = arg4;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov090_02227e48));
    return 1;
}
