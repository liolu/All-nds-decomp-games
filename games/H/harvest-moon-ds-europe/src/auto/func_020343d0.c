#include "m2c.h"

M2C_UNK func_0203163c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0203169c(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02033b28(M2C_UNK, s32 *, M2C_UNK);     /* extern */

void func_020343d0(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, s8 *, 0x2554) = 1;
    M2C_FIELD(arg0, s8 *, 0x2514) = 1;
    M2C_FIELD(arg0, s8 *, 0x24D4) = 1;
    M2C_FIELD(arg0, s8 *, 0x2494) = 1;
    M2C_FIELD(arg0, s8 *, 0x2454) = 1;
    M2C_FIELD(arg0, s8 *, 0x2414) = 1;
    M2C_FIELD(arg0, s8 *, 0x23D4) = 1;
    func_0203163c(arg0, 0x11);
    func_0203169c(arg0, 6, 5);
    func_0203169c(arg0, 5, 0x28);
    func_02033b28(4, &sp0, 0);
    if (sp0 != 0) {
        func_0203169c(arg0, 4, 0x27);
    }
    func_02033b28(3, &sp0, 0);
    if (sp0 != 0) {
        func_0203169c(arg0, 3, 0x26);
    }
    func_02033b28(2, &sp0, 0);
    if (sp0 != 0) {
        func_0203169c(arg0, 2, 0x25);
    }
    func_02033b28(1, &sp0, 0);
    if (sp0 != 0) {
        func_0203169c(arg0, 1, 0x24);
    }
    func_02033b28(0, &sp0, 0);
    if (sp0 == 0) {
        return;
    }
    func_0203169c(arg0, 0, 0x23);
}
