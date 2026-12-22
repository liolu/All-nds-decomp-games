/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02013078();                     /* extern */
M2C_UNK func_02015f40();    /* extern */
M2C_UNK func_02017d34();                            /* extern */
void *func_02022188();              /* extern */
M2C_UNK func_0202b618();                      /* extern */
M2C_UNK func_0202d240();                      /* extern */
M2C_UNK func_0203936c();                     /* extern */
extern void *data_020e0558;

s32 func_0203941c(void *arg0) {
    void *temp_r0;

    func_02013078(1);
    temp_r0                     = func_02022188(0x94, 8);
    data_020e0558               = temp_r0;
    M2C_FIELD(temp_r0, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(temp_r0, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(temp_r0, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 2);
    func_0202d240(data_020e0558 + 0x88);
    M2C_FIELD(data_020e0558, s32 *, 0x24) = 0;
    func_0202b618(data_020e0558 + 0x28);
    func_02017d34();
    func_02015f40(data_020e0558 + 0x28, 1, 1);
    func_0203936c(0);
    return 1;
}
