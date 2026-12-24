/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov051_0222698c();
void func_020af480();
extern M2C_UNK data_ov051_0222e0c8;

void func_ov051_0222806c(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_ov051_0222698c() + 0x1C2;
    M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_r0 + 0x1C2);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222e0c8));
}
