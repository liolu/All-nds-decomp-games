/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov037_022214e8();
s32 func_ov037_022211e0();
s32 func_ov037_0222189c();
void func_020af480();
extern M2C_UNK data_ov037_02227700;

void func_ov037_02221850(void *arg0) {
    s32 temp_r0;

    if (func_ov037_022214e8(arg0 + 0x1C) == 0) {
        temp_r0                      = func_ov037_0222189c(func_ov037_022211e0(arg0 + 0x1C));
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) + 1);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xD8) >= temp_r0) {
            M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov037_02227700));
    }
}
