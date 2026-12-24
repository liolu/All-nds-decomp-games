/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a1988();
s32 func_020a1a48();
s32 func_02002010();
void func_020af480();
void func_020af454();
void func_020a23b8();
extern M2C_UNK data_02161ff0;

void func_020b9c90(void *arg0, s32 arg1) {
    if ((func_020a1a48(func_020a1988(0)) == 0) || (M2C_FIELD(arg0, u8 *, 0x20) != 0)) {
        if (arg1 != 0) {
            func_02002010((s32) (arg0 + 0x1C), 0x1E);
            M2C_FIELD(arg0, u8 *, 0x20) = 1U;
            func_020af480((s32) arg0, *(PAIR8 *) (&data_02161ff0));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
            func_020af454((s32) arg0);
            func_020a23b8(func_020a1988(0), 1, 0, 0, /* extra? */ 1);
            M2C_FIELD(arg0, u8 *, 0x20) = 0U;
        }
    }
}
