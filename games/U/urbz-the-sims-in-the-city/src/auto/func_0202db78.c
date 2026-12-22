/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02001dac();            /* extern */
void *func_02006264();                              /* extern */
void *func_020124d4();              /* extern */
extern M2C_UNK func_0202dabc;

void *func_0202db78(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r0;
    void *temp_r4;

    temp_r4 = func_02006264();
    temp_r0 = func_020124d4(arg0, arg1);
    func_02001dac(temp_r4, M2C_FIELD(temp_r0, s16 *, 4) << 0x10, M2C_FIELD(temp_r0, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r4, s16 *, 8)   = (s16) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(temp_r4, s16 *, 0xA) = (s16) M2C_FIELD(temp_r0, u8 *, 8);
    M2C_FIELD(temp_r4, u8 *, 0x12) = (u8) M2C_FIELD(temp_r0, u8 *, 9);
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0x22000;
    func_02000e20(temp_r4, 0);
    func_02000e54(temp_r4, 1);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x4C) = &func_0202dabc;
    return temp_r4;
}
