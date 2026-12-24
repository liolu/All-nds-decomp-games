/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480(...);
extern M2C_UNK data_ov073_02230b98;

void func_ov073_0222b850(s8 *arg0, s32 arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x5C) < arg1) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (arg1);
        if (M2C_FIELD(arg0, u8 *, 0x64) == 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov073_02230b98));
        }
    }
}
}
