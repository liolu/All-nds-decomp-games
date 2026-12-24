/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_02018860();                                /* extern */
s32 func_020188c8();                                /* extern */
extern M2C_UNK data_02171520;

void func_02018820(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187d8();
        func_020187cc(9);
        return;
    }
    if (M2C_FIELD(&data_02171520, s32 *, 0x70) != 0) {
        if (func_02018860() == 0) {
            func_020187cc(9);
        }
    } else if (func_020188c8() == 0) {
        func_020187cc(9);
    }
}
