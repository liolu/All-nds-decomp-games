/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_0200b020(); /* extern */
extern M2C_UNK data_ov001_0219be00;

void func_ov001_02111530(void) {
    M2C_FIELD(&data_ov001_0219be00, s8 *, 0xE) = 0;
    func_0200a438(M2C_FIELD(&data_ov001_0219be00, s32 *, 0x28));
    M2C_FIELD(&data_ov001_0219be00, s32 *, 0x28) = 0;
    *(s32 *) 0x04001000 &= ~0xE000;
    func_0200b020(0, 0, 0, 0);
}
