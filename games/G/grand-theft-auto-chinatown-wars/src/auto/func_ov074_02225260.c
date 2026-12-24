/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_02016c80();
extern M2C_UNK data_ov074_0222eb18;
extern M2C_UNK data_ov074_0222eb20;

void func_ov074_02225260(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x38) + 1;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r1;
    if (temp_r1 < 8) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222eb20));
    } else {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222eb18));
    }
    func_02016c80((s32) (arg0 + 0x44));
}
