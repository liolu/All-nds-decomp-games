/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020b01d8();
void func_020af480();
extern M2C_UNK data_ov102_022283d0;

void func_ov102_02226794(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cbc(arg0 + 0x38, arg1);
    func_02016cbc(arg0 + 0x40, arg2);
    func_020b01d8(arg0 + 0x48, arg3);
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov102_022283d0));
}
