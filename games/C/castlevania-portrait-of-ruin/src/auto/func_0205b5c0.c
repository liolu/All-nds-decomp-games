/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020038fc(); /* extern */
M2C_UNK func_02003d34();        /* extern */
M2C_UNK func_0200425c(); /* extern */
void *func_0205bb48();                              /* extern */
M2C_UNK func_02099f60();    /* extern */
extern void *data_020ca580;

s32 func_0205b5c0(s32 arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0                        = func_0205bb48();
    M2C_FIELD(temp_r0, s8 *, 0xF2) = 0;
    func_0200425c(arg1, M2C_FIELD(temp_r0, s8 *, 0xF2), 0, 0, 0, (s32) (u8) M2C_FIELD(arg1, u16 *, 2), 1);
    M2C_FIELD(temp_r0, s8 *, 0xF3) = 0;
    func_02003d34(arg2, M2C_FIELD(temp_r0, s8 *, 0xF3), 1);
    M2C_FIELD(data_020ca580, s32 *, 0x2C9A0) = 0;
    func_02099f60(data_020ca580 + 0x2C9A0, 0, 2);
    func_020038fc(arg3, M2C_FIELD(temp_r0, s8 *, 0xF2), (u8) M2C_FIELD(temp_r0, s8 *, 0xF3), 0, 1);
    return 1;
}
