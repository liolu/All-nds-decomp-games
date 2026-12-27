#include "m2c.h"

M2C_UNK func_02030804(void *, M2C_UNK);             /* extern */
M2C_UNK func_02030864(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02032d04(M2C_UNK, s32 *, M2C_UNK);     /* extern */

void func_02032874(void *arg0) {
    s32 sp0;

    M2C_FIELD(arg0, s8 *, 0x2554) = 1;
    M2C_FIELD(arg0, s8 *, 0x2514) = 1;
    M2C_FIELD(arg0, s8 *, 0x24D4) = 1;
    M2C_FIELD(arg0, s8 *, 0x2494) = 1;
    M2C_FIELD(arg0, s8 *, 0x2454) = 1;
    M2C_FIELD(arg0, s8 *, 0x2414) = 1;
    M2C_FIELD(arg0, s8 *, 0x23D4) = 1;
    func_02030804(arg0, 0x11);
    func_02030864(arg0, 6, 5);
    func_02030864(arg0, 5, 0x28);
    func_02032d04(4, &sp0, 0);
    if (sp0 != 0) {
        func_02030864(arg0, 4, 0x27);
    }
    func_02032d04(3, &sp0, 0);
    if (sp0 != 0) {
        func_02030864(arg0, 3, 0x26);
    }
    func_02032d04(2, &sp0, 0);
    if (sp0 != 0) {
        func_02030864(arg0, 2, 0x25);
    }
    func_02032d04(1, &sp0, 0);
    if (sp0 != 0) {
        func_02030864(arg0, 1, 0x24);
    }
    func_02032d04(0, &sp0, 0);
    if (sp0 == 0) {
        return;
    }
    func_02030864(arg0, 0, 0x23);
}
