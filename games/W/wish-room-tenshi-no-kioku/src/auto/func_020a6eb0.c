#include "m2c.h"

M2C_UNK func_02084730(); /* extern */
M2C_UNK func_02089a44();                      /* extern */
extern M2C_UNK data_020fea78;

void *func_020a6eb0(void *arg0) {
    s16 temp_r0;
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    if ((temp_r1 != 1) && (temp_r1 != 2)) {
        return arg0;
    }
    func_02089a44(arg0 + 8);
    temp_r0 = M2C_FIELD(arg0, s16 *, 6);
    if (temp_r0 != 0) {
        func_02084730(&data_020fea78, 8, 1, 0xB33, (s32) temp_r0, 0x1E, 0x7FFF, 0);
    }
    return (void *) 1;
}
