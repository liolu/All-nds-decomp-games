/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020b7bd4();
s32 func_020a6f4c();
void func_020af480();
extern M2C_UNK data_ov012_022244e0;

void func_ov012_02221b14(void *arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && ((func_020b7bd4(arg0 + 0x1C) != 0) || (func_020a6f4c(arg0 + 0x1C) != 0))) {
        M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov012_022244e0));
}
