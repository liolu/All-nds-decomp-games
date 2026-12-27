/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
s32 func_0200a4d4();              /* extern */
s32 func_0200a8b0();       /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0201db48();           /* extern */
M2C_UNK func_0201e008();       /* extern */
M2C_UNK func_0201e388();           /* extern */
extern M2C_UNK data_ov001_02163294;
extern M2C_UNK data_ov001_021632ac;
extern M2C_UNK data_ov001_021632c4;

void func_ov001_02101fe0(void) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = func_0200a8b0(&data_ov001_02163294, 0x128, &sp0);
    func_0201e388(temp_r0, 0x2000, sp0);
    func_0200a438(temp_r0);
    temp_r0_2 = func_0200a8b0(&data_ov001_021632ac, 0x129, &sp0);
    func_0201db48(temp_r0_2, 0x20, sp0);
    func_0200a438(temp_r0_2);
    temp_r0_3 = func_0200a4d4(&data_ov001_021632c4, 0x12A);
    func_0201e008(temp_r0_3, 0, 0x800);
    func_0200a438(temp_r0_3);
    func_0200affc(1, 0, 0xA);
}
