/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_0200afe0();            /* extern */
M2C_UNK func_ov001_020996f4();                      /* extern */
extern M2C_UNK data_ov001_022597bc;

void func_ov001_021493ac(void) {
    func_0200afe0(0, 0);
    func_ov001_020996f4();
    M2C_FIELD(&data_ov001_022597bc, s8 *, 0) = 0;
    func_0200a438(M2C_FIELD(&data_ov001_022597bc, s32 *, 0x20));
}
