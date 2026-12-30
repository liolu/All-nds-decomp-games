#include "m2c.h"

void func_0208ae08();
s32 func_02007998();
void func_0201db90();
void func_0201da78();
s32 func_02098d00();
void func_0201dd1c();
void func_0201dcd4();
void func_020079a4();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02107b98;

void func_0201d9a8(void *arg0) {
    s16 var_r4;

    func_0208ae08(arg0 + 0x10);
    if ((M2C_FIELD(arg0, s16 *, 4) != 0xD) && ((s32) M2C_FIELD(arg0, s16 *, 4) >= 5)) {
        if (func_02007998(&data_02100ee8) == 1) {
            func_0201db90(arg0);
        } else {
            func_0201da78(arg0);
        }
    } else if ((s32) M2C_FIELD(arg0, s16 *, 4) <= 5) {
        var_r4 = (func_02098d00(&data_02107b98) == 0) ? 1 : 0;
        if (func_02007998(&data_02100ee8) == var_r4) {
            func_0201dd1c(arg0);
        } else {
            func_0201dcd4(arg0);
        }
    }
    func_020079a4(&data_02100ee8);
}
