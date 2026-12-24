/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov044_02225658;

void func_ov044_02221dc0(void *arg0, s32 arg1, s32 arg2, s8 arg3, u8 arg4, s32 arg5) {
    func_02016cbc(arg0 + 0x24, arg1);
    func_02016cbc(arg0 + 0x2C, arg2);
    M2C_FIELD(arg0, s8 *, 0x34)  = arg3;
    M2C_FIELD(arg0, u8 *, 0x35)  = (u8) arg4;
    M2C_FIELD(arg0, s32 *, 0x38) = arg5;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov044_02225658));
}
