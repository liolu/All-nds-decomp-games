#include "m2c.h"

void func_0203c850();
extern M2C_UNK data_021bca48;

s32 func_020748d0(s32 arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r0;

    temp_r1 = ((struct { u8 p[0xC4]; s32 v[1]; } *) (arg0))->v[arg1];
    if (temp_r1 == -1) {
        return -1;
    }
    func_0203c850(&data_021bca48, temp_r1);
    temp_r0 = arg0 + (arg1 * 4);
    M2C_FIELD(temp_r0, s32 *, 0xC4) = -1;
    return (s32) temp_r0;
}
