/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b785c();
void func_020b01d8();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov062_02228fe0;

void func_ov062_022258ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020b785c(arg0 + 0x15C, arg1);
    func_020b01d8(arg0 + 0x14C, arg2);
    func_02016cbc(arg0 + 0x38, arg3);
    func_02016cbc(arg0 + 0x40, arg4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov062_02228fe0));
}
