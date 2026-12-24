/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_020b785c();
void func_020af480();
extern M2C_UNK data_ov062_02228d68;

void func_ov062_02225e5c(void *arg0, s32 arg1, s32 arg2) {
    func_020b01d8(arg0 + 0x28, arg1);
    func_020b785c(arg0 + 0x4C, arg2);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov062_02228d68));
}
