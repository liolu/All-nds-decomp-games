/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02021f80();    /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_02069624();                     /* extern */
extern void *data_020e0770;

s32 func_020697e4(void) {
    void *temp_r0;

    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0       = func_02022188(0x3E8, 8);
    data_020e0770 = temp_r0;
    func_02021f80(temp_r0, 0, 0x3E8);
    M2C_FIELD(data_020e0770, s32 *, 4) = 6;
    func_02069624(0);
    return 1;
}
