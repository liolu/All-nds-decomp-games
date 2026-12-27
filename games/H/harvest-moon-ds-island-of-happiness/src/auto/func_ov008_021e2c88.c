#include "m2c.h"

M2C_UNK func_ov008_021cdfd8();                      /* extern */
M2C_UNK func_ov008_021cf614();                /* extern */

void func_ov008_021e2c88(s32 arg0, void *arg1) {
    func_ov008_021cf614(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    func_ov008_021cf614(M2C_FIELD(arg1, void **, 0x2C));
    M2C_FIELD(arg1, void **, 0x2C) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        func_ov008_021cdfd8();
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    }
    func_ov008_021cf614(arg1);
}
