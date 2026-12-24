/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov076_02226fc0;
extern M2C_UNK data_ov076_02227168;

void func_ov076_02225710(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cf0(arg0, (s32) &data_ov076_02227168);
    M2C_FIELD(arg0, s16 *, 0x50) = 0x33;
    M2C_FIELD(arg0, s16 *, 0x52) = 0;
    func_02016cbc(arg0 + 0x38, arg1);
    func_02016cbc(arg0 + 0x40, arg2);
    func_02016cbc(arg0 + 0x48, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov076_02226fc0));
}
