#include "m2c.h"

M2C_UNK func_02026f48();                /* extern */
s32 func_02026f94();                             /* extern */
s32 func_020819a0();              /* extern */
extern M2C_UNK data_0210bc88;

s32 func_ov032_021fd7e8(s32 arg0) {
    if (func_020819a0(&data_0210bc88, 0) != 0) {
        if (func_02026f94(arg0 + 0xC) != 0) {
            func_02026f48(arg0 + 0xC, 0);
        }
        return 1;
    }
    return 0;
}
