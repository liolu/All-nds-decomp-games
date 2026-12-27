#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
M2C_UNK func_02040218();                     /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                         /* extern */
extern s8 data_0215cc65;
extern u8 data_02164f80;

void func_020ae780(void) {
    if (data_02164f80 != 7) {
        return;
    }
    if (func_0204025c(0x53) != 0) {
        return;
    }
    if (func_0204025c(0x3D3) == 0) {
        return;
    }
    if (func_0202c094() < 6U) {
        return;
    }
    if (func_0202c094() >= 0x11U) {
        return;
    }
    if ((s32) data_0215cc65 > 1) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0), s8 *, 0x63) != -1) {
        return;
    }
    if (func_0204025c(0xE03) != 0) {
        return;
    }
    func_02040218(0x53);
    func_020aba4c(0x141);
}
