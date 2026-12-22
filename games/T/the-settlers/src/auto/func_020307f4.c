#include "m2c.h"

M2C_UNK func_02030764();                 /* extern */
s32 func_02068430();                        /* extern */
s32 func_02068578();                         /* extern */
extern s32 data_0209b124;

void func_020307f4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r1 == 0xFFFF) {
        func_02030764(arg0, func_02068578(data_0209b124, M2C_FIELD(arg0, u8 *, 0x80)));
        return;
    }
    func_02030764(arg0, func_02068430(data_0209b124, (u16) temp_r1));
}
