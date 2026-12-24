/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov074_0222edd8;

void func_ov074_0222b9f4(void *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) < arg1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
        if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222edd8));
        }
    }
}
