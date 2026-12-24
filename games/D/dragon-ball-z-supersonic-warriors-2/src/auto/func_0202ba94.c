/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev();                        /* extern */
M2C_UNK func_0201165c(void *, M2C_UNK, M2C_UNK, u8); /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */
M2C_UNK func_02021834(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_02021c90(void *, M2C_UNK, void *, s32, s32); /* extern */
M2C_UNK func_020294e8(void *, M2C_UNK);             /* extern */

void func_0202ba94(void *arg0) {
    u8 temp_r6;
    void *temp_r0;

    if (_ZN7Model3D7GetMDL0Ev() == 0) {
        return;
    }
    func_020294e8(arg0, 0xE);
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 0xA);
    temp_r0 = func_02021c90(arg0, 4, arg0 + 0x164, M2C_FIELD(arg0, s32 *, 0x244), 0);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r6 = 0x100 - M2C_FIELD(arg0, u8 *, 0x20);
    func_02021834(temp_r0, 0, 5, 0);
    M2C_FIELD(temp_r0, u8 *, 0x1B) = (u8) M2C_FIELD(arg0, u8 *, 6);
    func_0201165c(temp_r0 + 0x124, 0, 0, temp_r6);
}
