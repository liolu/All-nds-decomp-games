/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200b498();                     /* extern */
M2C_UNK func_ov001_020a4978();                      /* extern */
extern M2C_UNK data_ov001_02171620;

void func_ov001_020a41dc(void) {
    func_0200b498(1);
    func_0200affc(0, 0, 0);
    func_0200affc(1, 0, 0);
    func_0200affc(2, 0, 0);
    M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x5C8) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02171620, void **, 0x14), s32 *, 0x798) = -1;
    func_ov001_020a4978();
}
