/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b785c();
void func_020af480();
extern M2C_UNK data_ov107_0222c7b0;

void func_ov107_022291b8(void *arg0, s32 arg1) {
    if ((func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0)) {
        func_020b785c(arg0 + 0x24, arg1);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov107_0222c7b0));
    }
}
