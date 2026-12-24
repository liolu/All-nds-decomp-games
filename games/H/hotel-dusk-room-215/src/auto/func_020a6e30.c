#include "m2c.h"

M2C_UNK func_020842e0(); /* extern */
M2C_UNK func_020895f4();                      /* extern */
extern M2C_UNK data_020fe578;

void *func_020a6e30(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    if ((temp_r1 != 1) && (temp_r1 != 2)) {
        return arg0;
    }
    func_020895f4(arg0 + 8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 6);
    if (temp_r0 != 0) {
        func_020842e0(&data_020fe578, 8, 0, 0xB33, (s32) temp_r0, 0x1E, 0x7FFF, 0);
    }
    return (void *) 1;
}
