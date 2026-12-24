/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020af454();
void func_020b8618();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_ov101_0222c630;

void func_ov101_02226774(void *arg0) {
    s32 temp_r0;

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x38) + 1;
        M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
        if (temp_r0 == 0xC) {
            func_020af454((s32) arg0);
            func_020b8618((s32) (arg0 + 0x24), 0);
            func_02016c80((s32) (arg0 + 0x44));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov101_0222c630));
    }
}
