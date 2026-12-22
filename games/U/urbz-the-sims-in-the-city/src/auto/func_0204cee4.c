/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000e20();             /* extern */
M2C_UNK func_02000e54();             /* extern */
M2C_UNK func_02001dac();            /* extern */
void *func_02006264();                              /* extern */
void *func_020124d4();                              /* extern */
extern M2C_UNK func_0201eda8;
extern M2C_UNK func_0204c674;

void *func_0204cee4(void) {
    void *temp_r0;
    void *temp_r5;

    temp_r5 = func_020124d4();
    temp_r0 = func_02006264();
    func_02001dac(temp_r0, M2C_FIELD(temp_r5, s16 *, 4) << 0x10, M2C_FIELD(temp_r5, s16 *, 6) << 0x10);
    M2C_FIELD(temp_r0, s16 *, 8)         = (s16) M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r0, s32 *, 0xC)       = 0xA0404;
    M2C_FIELD(temp_r0, u8 *, 0x11C)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xA);
    M2C_FIELD(temp_r0, u8 *, 0x11D)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xC);
    M2C_FIELD(temp_r0, u8 *, 0x11E)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xE);
    M2C_FIELD(temp_r0, u8 *, 0x11F)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x10);
    M2C_FIELD(temp_r0, u8 *, 0x120)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x12);
    M2C_FIELD(temp_r0, u8 *, 0x121)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x14);
    M2C_FIELD(temp_r0, u8 *, 0x122)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xB);
    M2C_FIELD(temp_r0, u8 *, 0x123)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xD);
    M2C_FIELD(temp_r0, u8 *, 0x124)      = (u8) M2C_FIELD(temp_r5, u8 *, 0xF);
    M2C_FIELD(temp_r0, u8 *, 0x125)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x11);
    M2C_FIELD(temp_r0, u8 *, 0x126)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x13);
    M2C_FIELD(temp_r0, u8 *, 0x127)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x15);
    M2C_FIELD(temp_r0, u8 *, 0x128)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x17);
    M2C_FIELD(temp_r0, u8 *, 0x129)      = (u8) M2C_FIELD(temp_r5, u8 *, 0x16);
    M2C_FIELD(temp_r0, M2C_UNK **, 0x84) = &func_0201eda8;
    M2C_FIELD(temp_r0, s8 *, 0x6E)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 9));
    M2C_FIELD(temp_r0, s8 *, 0x6F)       = (s8) M2C_FIELD(temp_r5, s8 *, 9);
    M2C_FIELD(temp_r0, s8 *, 0x6C)       = (s8) (0 - M2C_FIELD(temp_r5, s8 *, 8));
    M2C_FIELD(temp_r0, s8 *, 0x6D)       = (s8) M2C_FIELD(temp_r5, s8 *, 8);
    M2C_FIELD(temp_r0, s8 *, 0x70)       = 1;
    M2C_FIELD(temp_r0, s8 *, 0x6B)       = 1;
    M2C_FIELD(temp_r0, M2C_UNK **, 0x4C) = &func_0204c674;
    func_02000e20(temp_r0, 0);
    func_02000e54(temp_r0, 1);
    return temp_r0;
}
