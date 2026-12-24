/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020af480();
extern M2C_UNK data_ov095_02228d58;

void func_ov095_02225170(s32 arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x29) == 0) || ((func_020a74d8(arg0 + 0x34) != 0) && (func_020a6f30(arg0 + 0x34) != 0))) {
        M2C_FIELD(arg0, s8 *, 0x28) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228d58));
    }
}
