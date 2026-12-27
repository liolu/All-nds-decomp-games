#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_02131584();                    /* extern */
extern M2C_UNK data_02257364;

void func_02031b44(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if (arg1 == 0) {
        return;
    }
    temp_r4 = func_020c6aa8();
    func_02131584(M2C_FIELD(&data_02257364, s32 *, 0xC), arg1);
    func_020c6abc(temp_r4);
}
