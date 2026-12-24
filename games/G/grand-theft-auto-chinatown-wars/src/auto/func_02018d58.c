/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
M2C_UNK func_020187d8();                            /* extern */
s32 func_02018da4();                                /* extern */
s32 func_02018e0c();                                /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK data_02171520;

void func_02018d58(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187d8();
        return;
    }
    func_020187cc(1);
    if (M2C_FIELD(&data_021714a0, u16 *, 0x12) != 0) {
        if (M2C_FIELD(&data_02171520, s32 *, 0x6C) != 0) {
            if (func_02018da4() == 0) {
                func_020187cc(9);
            }
        } else if (func_02018e0c() == 0) {
            func_020187cc(9);
        }
    }
}
