/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200a090();                            /* extern */
s32 func_0200a0c0();                                /* extern */
M2C_UNK func_0200ad28();               /* extern */
M2C_UNK func_0202c314();                         /* extern */
M2C_UNK func_0203a604();        /* extern */
M2C_UNK func_0203a674();                   /* extern */
s32 func_0203b284();                       /* extern */
extern M2C_UNK data_020d0e30;
extern s8 data_020f44e8;

void func_02033fb0(void) {
    M2C_UNK sp0;
    s32 temp_r4;

    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        func_0200ad28(0xC, 0, 9);
        if (func_0200a0c0() != 0) {
            func_0200a090();
        }
        func_0203a604(&sp0, &data_020d0e30);
        temp_r4 = func_0203b284(&sp0);
        func_0203a674(&sp0);
        if (temp_r4 != 0) {
            func_0202c314(temp_r4);
        }
        data_020f44e8 = 1;
    }
}
