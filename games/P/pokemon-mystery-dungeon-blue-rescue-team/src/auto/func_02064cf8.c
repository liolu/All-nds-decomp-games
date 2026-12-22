/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02021f80();    /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_02062558();                            /* extern */
M2C_UNK func_020626e0();                            /* extern */
M2C_UNK func_02063ba8();                     /* extern */
extern void *data_020e06c8;

s32 func_02064cf8(void) {
    void *temp_r0;

    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0       = func_02022188(0x580, 8);
    data_020e06c8 = temp_r0;
    func_02021f80(temp_r0, 0, 0x580);
    func_020626e0();
    func_02062558();
    M2C_FIELD(data_020e06c8, s32 *, 4) = 0x13;
    func_02063ba8(0);
    return 1;
}
