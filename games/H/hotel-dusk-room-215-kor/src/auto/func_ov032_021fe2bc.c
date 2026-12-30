#include "m2c.h"

M2C_UNK func_02028078();                         /* extern */
M2C_UNK func_02089c84(); /* extern */
M2C_UNK func_02089ce4();                /* extern */
M2C_UNK func_02089d94();               /* extern */
M2C_UNK func_0208a314();                         /* extern */
M2C_UNK func_0209a8f0();                   /* extern */
M2C_UNK func_0209a908();                   /* extern */
M2C_UNK func_0209a90c();                   /* extern */
M2C_UNK func_0209a970(); /* extern */
M2C_UNK func_020bfd98();                   /* extern */
M2C_UNK func_ov032_021fe3f8(); /* extern */
M2C_UNK func_ov032_021fe944(); /* extern */

void func_ov032_021fe2bc(void *arg0) {
    s32 sp0[16];

    func_02028078(arg0 + 0xC);
    func_02089c84(arg0 + 0x2E0, 0, 0, 0);
    func_02089ce4(arg0 + 0x2E0, 0);
    func_02089d94(arg0 + 0x2E0, 0x3DCCCCCD, 0x42700000);
    func_0208a314(arg0 + 0x2E0);
    func_0209a8f0(sp0);
    func_0209a90c(sp0);
    func_0209a970(sp0, M2C_FIELD(arg0, s32 *, 0x444), 0, 0);
    *(s32 *) 0x04000444 = 0;
    func_020bfd98(sp0);
    func_ov032_021fe3f8(arg0, 6, 0);
    *(s32 *) 0x04000448 = 1;
    func_0209a90c(sp0);
    *(M2C_UNK *) 0x04000444 = 0;
    func_020bfd98(sp0);
    func_ov032_021fe3f8(arg0, 6, 1);
    *(M2C_UNK *) 0x04000448 = 1;
    if (M2C_FIELD(arg0, u8 *, 0x2AC) != 0) {
        func_0209a90c(sp0);
        *(M2C_UNK *) 0x04000444 = 0;
        func_020bfd98(sp0);
        func_ov032_021fe944(arg0, 6, 1);
        *(M2C_UNK *) 0x04000448 = 1;
    }
    func_0209a908(sp0);
}
