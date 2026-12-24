/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_ov084_022235c4();
void func_ov084_0222328c();
extern M2C_UNK data_ov084_022259e0;
extern M2C_UNK data_ov084_02225cb8;

void func_ov084_02224430(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, s8 *, 0x31) = 1;
    temp_r2                     = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r2 < 1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225cb8));
        return;
    }
    if (temp_r2 < 3) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 2;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_022259e0));
        return;
    }
    func_ov084_022235c4((s32) (arg0 + 0x450), 1);
    func_ov084_0222328c((s32) (arg0 + 0x5C));
}
