#include "m2c.h"

M2C_UNK func_02075124();                    /* extern */
s32 func_ov002_021a7aa0();                          /* extern */
extern s32 data_020ec870;

void func_ov002_021ba520(void *arg0) {
    if (func_ov002_021a7aa0() == 0) {
        return;
    }
    func_02075124(M2C_FIELD(arg0, s32 *, 0x2C), data_020ec870);
}
