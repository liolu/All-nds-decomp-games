/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c();
void func_02016cbc();
void func_020b01d8();
void func_020af480();
extern M2C_UNK data_ov043_02227600;

void func_ov043_022253c0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x48, arg3);
    func_02016cbc(arg0 + 0x50, arg4);
    func_020b01d8(arg0 + 0x60, arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov043_02227600));
}
