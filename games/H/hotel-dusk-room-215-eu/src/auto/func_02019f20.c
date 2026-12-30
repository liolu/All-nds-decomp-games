#include "m2c.h"

void func_0208ae08();
s32 func_02098d00();
s32 func_02007998();
void func_0201a0a4();
void func_02019fd0();
void func_020079a4();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02107b98;

void func_02019f20(void *arg0) {
    s16 var_r4;

    if (M2C_FIELD(arg0, s16 *, 4) == 5) {
        return;
    }
    func_0208ae08(arg0 + 8);
    if (M2C_FIELD(arg0, u8 *, 0x33C) != 0) {
        var_r4 = (func_02098d00(&data_02107b98) == 0) ? 1 : 0;
        if (func_02007998(&data_02100ee8) == var_r4) {
            func_0201a0a4(arg0);
        } else {
            func_02019fd0(arg0);
        }
    }
    func_020079a4(&data_02100ee8);
}
