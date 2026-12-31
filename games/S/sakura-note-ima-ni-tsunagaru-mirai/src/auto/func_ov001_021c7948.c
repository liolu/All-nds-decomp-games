#include "m2c.h"

void func_0202ee88();
void func_ov001_021c49c8();
void _ZdlPv();
extern M2C_UNK data_020b0580;
extern M2C_UNK data_ov001_021d2334;

void *func_ov001_021c7948(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d2334;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x888);
    if (temp_r1 != 0) {
        func_0202ee88(&data_020b0580, temp_r1);
    }
    func_ov001_021c49c8(arg0);
    _ZdlPv(arg0);
    return arg0;
}
