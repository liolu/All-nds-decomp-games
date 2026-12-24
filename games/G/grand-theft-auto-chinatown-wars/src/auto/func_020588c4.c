/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
s32 func_020588a4();                                /* extern */
extern M2C_UNK data_021818e4;

void func_020588c4(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020588a4();
    if ((temp_r0 != 0) && (M2C_FIELD(arg0, s32 *, 0xC0) != temp_r0)) {
        func_02011128(&data_021818e4, 0x18C, 0x7F);
        M2C_FIELD(arg0, s32 *, 0xC0) = temp_r0;
    }
}
