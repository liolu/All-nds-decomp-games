/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();
u16 *func_02002fb0();
u16 *func_0200490c();
M2C_UNK func_0200b82c();
M2C_UNK func_02136ea8();
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
s32 func_0200b7b0(void *arg0, M2C_UNK arg1) {
    void *new_var;
    u16 *temp_r0;
    u16 *temp_r1;
    u16 *temp_r2;
    u16 temp_r3;
    temp_r0 = func_02002fb0(&data_02172268, arg1, &data_02171860, 0);
    if (temp_r0 != 0) {
        *((u16 **) (((s8 *) arg0) + 0xC)) = temp_r0;
        *((s16 *) (((s8 *) arg0) + 4))    = (s16) (((s32) (*((u16 *) (((s8 *) temp_r0) + 2)))) >> 0xF);
        temp_r1                           = *((u16 **) (((s8 *) arg0) + 0xC));
        *((u16 **) (((s8 *) arg0) + 0xC)) = (u16 *) (((s8 *) temp_r1) + 2);
        *((u16 *) (((s8 *) arg0) + 6))    = (u16) ((*temp_r1) & 0x7FFF);
        temp_r2                           = *((u16 **) (((s8 *) arg0) + 0xC));
        *((u16 **) (((s8 *) arg0) + 0xC)) = (u16 *) (((s8 *) temp_r2) + 2);
        *((u16 *) (((s8 *) arg0) + 8))    = (u16) (0x7FFF & (*temp_r2));
        new_var                           = arg0;
        *((u16 **) (((s8 *) arg0) + 0xC)) =
            func_0200490c(((*((u16 *) (((s8 *) arg0) + 6))) * (*((u16 *) (((s8 *) arg0) + 8)))) * 2);
        temp_r3 = *((u16 *) (((s8 *) arg0) + 6));
        if (temp_r3 == 0x40) {
            func_0200b82c(arg0, ((s8 *) temp_r0) + 4);
        } else {
            func_02136ea8(((s8 *) temp_r0) + 4, *((u16 **) (((s8 *) new_var) + 0xC)),
                          (temp_r3 * (*((u16 *) (((s8 *) arg0) + 8)))) * 2);
        }
        func_02001880(temp_r0);
        return 1;
    }
    return 0;
}
