/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_0200afe0();            /* extern */
M2C_UNK func_0200affc();   /* extern */
M2C_UNK func_0200b050(); /* extern */
M2C_UNK func_ov001_0211437c();                      /* extern */
extern M2C_UNK data_ov001_021804a0;

void func_ov001_020f4f10(void) {
    func_0200affc(1, 0, 0);
    M2C_FIELD(&data_ov001_021804a0, s32 *, 0x24) = 0;
    M2C_FIELD(&data_ov001_021804a0, s8 *, 5)     = 0;
    func_0200b050(1, 0, 0, 0xFF, 0x10);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0xE000) | 0xE000;
    func_0200afe0(1, 0);
    func_0200afcc(1, 0);
    func_0200afcc(2, 0);
    M2C_FIELD(&data_ov001_021804a0, s16 *, 0x10) = 0;
    func_ov001_0211437c();
}
