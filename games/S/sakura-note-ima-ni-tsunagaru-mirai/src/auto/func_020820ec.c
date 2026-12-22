#include "m2c.h"

M2C_UNK func_0203c850();                   /* extern */
M2C_UNK func_0206f4d0();                            /* extern */
extern M2C_UNK data_021bca48;

void func_020820ec(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        func_0206f4d0();
        M2C_FIELD(arg1, s32 *, 0) = 0;
    }
    if (M2C_FIELD(arg1, s32 *, 4) != -1) {
        func_0203c850(&data_021bca48);
        M2C_FIELD(arg1, s32 *, 4) = -1;
    }
    if (M2C_FIELD(arg1, s32 *, 8) == -1) {
        return;
    }
    func_0203c850(&data_021bca48);
    M2C_FIELD(arg1, s32 *, 8) = -1;
}
