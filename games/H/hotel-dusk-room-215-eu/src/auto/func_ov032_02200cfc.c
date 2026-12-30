#include "m2c.h"

M2C_UNK func_0202869c();                         /* extern */
M2C_UNK func_0208a778(); /* extern */
M2C_UNK func_0208a7d8();                /* extern */
M2C_UNK func_0208a888();               /* extern */
M2C_UNK func_0208ae08();                         /* extern */
M2C_UNK func_0209a98c();                   /* extern */
M2C_UNK func_0209a9a4();                   /* extern */
M2C_UNK func_0209a9a8();                   /* extern */
M2C_UNK func_0209aa0c(); /* extern */
M2C_UNK func_020c0cc4();                   /* extern */
M2C_UNK func_ov032_02200e38(); /* extern */
M2C_UNK func_ov032_02201384(); /* extern */

void func_ov032_02200cfc(void *arg0) {
    s32 sp0[16];

    func_0202869c(arg0 + 0xC);
    func_0208a778(arg0 + 0x2E0, 0, 0, 0);
    func_0208a7d8(arg0 + 0x2E0, 0);
    func_0208a888(arg0 + 0x2E0, 0x3DCCCCCD, 0x42700000);
    func_0208ae08(arg0 + 0x2E0);
    func_0209a98c(sp0);
    func_0209a9a8(sp0);
    func_0209aa0c(sp0, M2C_FIELD(arg0, s32 *, 0x444), 0, 0);
    *(s32 *) 0x04000444 = 0;
    func_020c0cc4(sp0);
    func_ov032_02200e38(arg0, 6, 0);
    *(s32 *) 0x04000448 = 1;
    func_0209a9a8(sp0);
    *(M2C_UNK *) 0x04000444 = 0;
    func_020c0cc4(sp0);
    func_ov032_02200e38(arg0, 6, 1);
    *(M2C_UNK *) 0x04000448 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2AC) != 0) {
        func_0209a9a8(sp0);
        *(M2C_UNK *) 0x04000444 = 0;
        func_020c0cc4(sp0);
        func_ov032_02201384(arg0, 6, 1);
        *(M2C_UNK *) 0x04000448 = 1;
    }
    func_0209a9a4(sp0);
}
