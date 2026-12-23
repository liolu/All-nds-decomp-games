/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fa4();                                /* extern */
s32 func_0201e308(); /* extern */
M2C_UNK func_0201e418();                    /* extern */
extern M2C_UNK data_020a281c;

void func_02066444(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fa4();
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        temp_r0_2                   = func_0201e308(temp_r0, 0x85, 0x40, &data_020a281c, 0x68, 8);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
        func_0201e418(temp_r0_2, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        temp_r0_3                    = func_0201e308(temp_r0, 0x7C, 0x72, &data_020a281c, 0x68, 8);
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_3;
        func_0201e418(temp_r0_3, 1);
    }
}
