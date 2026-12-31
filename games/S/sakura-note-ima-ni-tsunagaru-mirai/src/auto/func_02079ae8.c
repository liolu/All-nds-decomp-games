#include "m2c.h"

void func_0203c850();
extern M2C_UNK data_021bca48;

void func_02079ae8(void *arg0) {
    s32 temp_r1;
    s32 var_r6;

    var_r6 = 0;
    do {
        temp_r1 = ((struct { u8 p[0x420]; s32 v[1]; } *) (arg0))->v[var_r6];
        if (temp_r1 >= 0) {
            func_0203c850(&data_021bca48, temp_r1);
            ((struct { u8 p[0x420]; s32 v[1]; } *) (arg0))->v[var_r6] = -1;
        }
        var_r6 += 1;
    } while (var_r6 < 2);
    M2C_FIELD(arg0, s32 *, 0x444) = 0;
}
