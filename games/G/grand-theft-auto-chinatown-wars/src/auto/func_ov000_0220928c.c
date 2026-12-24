/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a1988();
s32 func_020a1a48();
void func_020af480();
extern M2C_UNK data_ov000_02216164;

void func_ov000_0220928c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x2D) == 0) && (func_020a1a48(func_020a1988(0)) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x2D) = 1U;
        if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov000_02216164));
        }
    }
}
