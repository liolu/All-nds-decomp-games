/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016c80();
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov095_02228f30;

void func_ov095_02222fac(void *arg0) {
    u32 temp_r0;

    func_02016c80(arg0 + 0x68);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x54);
    switch (temp_r0) {
        case 0:
            func_020af454((s32) arg0);
            return;
        case 1:
        case 2:
        case 3:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov095_02228f30));
        /* fallthrough */
        default:
            return;
    }
}
