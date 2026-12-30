#include "m2c.h"

void func_0208ae08();
s32 func_02098d00();
s32 func_02007998();
void func_0200e354();
void func_0200e1a0();
void func_020079a4();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02107b98;

void func_0200dde8(void *arg0) {
    s16 var_r4;

    func_0208ae08(arg0 + 0x14);
    if (M2C_FIELD(arg0, u8 *, 0x182) != 0) {
        var_r4 = (func_02098d00(&data_02107b98) == 0) ? 1 : 0;
        if (func_02007998(&data_02100ee8) == var_r4) {
            func_0200e354(arg0);
        } else {
            func_0200e1a0(arg0);
        }
    }
    func_020079a4(&data_02100ee8);
}
