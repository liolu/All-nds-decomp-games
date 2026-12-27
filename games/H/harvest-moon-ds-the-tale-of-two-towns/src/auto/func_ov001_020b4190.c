/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffbcc4();                            /* extern */
M2C_UNK func_0200bc84();            /* extern */
void *func_ov001_0208556c();                 /* extern */
M2C_UNK func_ov001_020b3a98();                   /* extern */
M2C_UNK func_ov001_0211a814();           /* extern */
M2C_UNK func_ov001_02120a80();    /* extern */
M2C_UNK func_ov001_02121078();               /* extern */
extern u8 data_0204fc67;
extern u8 data_0204fc6f;
extern M2C_UNK data_02055598;
extern M2C_UNK data_02055618;

void func_ov001_020b4190(void) {
    M2C_UNK var_r1;

    func_ov001_020b3a98(0x377);
    data_0204fc67 += 1;
    func_ov001_0211a814(0x5F, (u8) (((u32) (M2C_FIELD(func_ov001_0208556c(0x5F), s32 *, 4) << 0x1F) >> 0x1F) + 0x26));
    M2C_FIELD(&data_02055598, s16 *, 0xDC) = 1;
    func_ov001_02121078(0x5F);
    var_r1 = 0x1B;
    if (data_0204fc6f != 0) {
        var_r1 = 0x1C;
    }
    func_ov001_02120a80(&data_02055618, var_r1);
    func_01ffbcc4();
    func_0200bc84(0x21, 0);
}
