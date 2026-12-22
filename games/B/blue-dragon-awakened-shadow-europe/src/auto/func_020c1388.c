#include "m2c.h"

s32 func_020c3558();                             /* extern */
M2C_UNK func_020db7d4();               /* extern */
M2C_UNK func_020db844();                         /* extern */
extern s32 data_02167294;

void func_020c1388(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (data_02167294 == 0) {
        return;
    }
    temp_r0 = func_020c3558(M2C_FIELD(arg0, s32 *, 0xC));
    if (temp_r0 == 0) {
        return;
    }
    if (arg1 != 0) {
        if (arg2 == 0) {
            return;
        }
        func_020db7d4(data_02167294, temp_r0, arg2);
        return;
    }
    func_020db844(data_02167294);
}
