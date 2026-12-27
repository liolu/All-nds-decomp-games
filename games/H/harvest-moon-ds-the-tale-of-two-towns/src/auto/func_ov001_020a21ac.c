/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200cadc();                            /* extern */
M2C_UNK func_0200d6f4();                     /* extern */
M2C_UNK func_ov001_020996f4();                      /* extern */
M2C_UNK func_ov001_020a4844();                      /* extern */
M2C_UNK func_ov001_020f7e4c();                    /* extern */
extern s32 data_0203d194;
extern M2C_UNK data_ov001_02171620;

void func_ov001_020a21ac(void) {
    if (data_0203d194 != 0) {
        data_0203d194 = 0;
        return;
    }
    func_ov001_020f7e4c((u8) M2C_FIELD(&data_ov001_02171620, s32 *, 0xC));
    func_ov001_020a4844();
    func_ov001_020996f4();
    func_0200cadc();
    func_0200d6f4(0);
}
