/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020abf24();
s32 func_020a74d8();
void func_020af480();
extern M2C_UNK data_ov100_02228e58;

void func_ov100_02221b1c(void *arg0) {
    if (!(4 & M2C_FIELD(arg0, s32 *, 0x70)) && (func_020abf24((s32) (arg0 + 0x1C)) < (s32) M2C_FIELD(arg0, s32 *, 0x90)) &&
        (func_020a74d8((s32) (arg0 + 0x38)) != 0)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov100_02228e58));
    }
}
