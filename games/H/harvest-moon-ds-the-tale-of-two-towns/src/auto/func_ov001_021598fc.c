/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a4d4();              /* extern */
M2C_UNK func_0201dbac();       /* extern */
M2C_UNK func_02025d24();       /* extern */
M2C_UNK func_ov001_02099518();                      /* extern */
M2C_UNK func_ov001_0209a1b0(); /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
M2C_UNK func_ov001_021435a0();               /* extern */
M2C_UNK func_ov001_021435b0();                      /* extern */
M2C_UNK func_ov001_0214364c(); /* extern */
M2C_UNK func_ov001_0214523c();               /* extern */
M2C_UNK func_ov001_02159a34();                      /* extern */
M2C_UNK func_ov001_02159cfc();                      /* extern */
M2C_UNK func_ov001_02159d94();                      /* extern */
extern M2C_UNK data_ov001_0216cebc;
extern M2C_UNK data_ov001_0216e5e0;
extern M2C_UNK data_ov001_02259d60;

void func_ov001_021598fc(void) {
    s32 temp_r0;

    func_ov001_02099518();
    func_ov001_02159a34();
    func_ov001_0209a1b0(0, &data_ov001_0216e5e0, 0x20, 0x18);
    func_ov001_021435b0();
    func_ov001_0214523c(4);
    func_ov001_021435a0(0x20);
    func_ov001_0214364c(1, 2, 1, 0x1C, 0xA, &data_ov001_0216e5e0);
    temp_r0 = func_0200a4d4(&data_ov001_0216cebc, 0);
    func_0201dbac(temp_r0, 0, 0xA0);
    func_0200a438(temp_r0);
    func_02025d24(0, 0x05000400, 2);
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, void **, 4), s32 *, 0x20) != 0) {
        func_ov001_02159cfc();
    }
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_0212fd9c(0xE08);
    M2C_FIELD(&data_ov001_02259d60, s32 *, 8) = 0;
    func_ov001_02159d94();
}
