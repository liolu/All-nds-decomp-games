#include "m2c.h"

void func_0208a314();
s32 func_020078dc();
void func_0201d530();
void func_0201d418();
s32 func_02098c64();
void func_0201d6bc();
void func_0201d674();
void func_020078e8();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02104afc;

void func_0201d348(void *arg0) {
    s16 var_r4;

    func_0208a314(arg0 + 0x10);
    if ((M2C_FIELD(arg0, s16 *, 4) != 0xD) && ((s32) M2C_FIELD(arg0, s16 *, 4) >= 5)) {
        if (func_020078dc(&data_020fde48) == 1) {
            func_0201d530(arg0);
        } else {
            func_0201d418(arg0);
        }
    } else if ((s32) M2C_FIELD(arg0, s16 *, 4) <= 5) {
        var_r4 = (func_02098c64(&data_02104afc) == 0) ? 1 : 0;
        if (func_020078dc(&data_020fde48) == var_r4) {
            func_0201d6bc(arg0);
        } else {
            func_0201d674(arg0);
        }
    }
    func_020078e8(&data_020fde48);
}
