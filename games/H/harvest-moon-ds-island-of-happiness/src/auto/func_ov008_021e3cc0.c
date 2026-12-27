#include "m2c.h"

M2C_UNK func_ov008_021cdfd8();                   /* extern */
M2C_UNK func_ov008_021cf614();                /* extern */

void func_ov008_021e3cc0(void *arg0) {
    func_ov008_021cf614(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, void **, 8) = NULL;
    func_ov008_021cf614(M2C_FIELD(arg0, void **, 0xC));
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    func_ov008_021cf614(M2C_FIELD(arg0, void **, 0x10));
    M2C_FIELD(arg0, void **, 0x10) = NULL;
    func_ov008_021cf614(M2C_FIELD(arg0, void **, 0x14));
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    func_ov008_021cdfd8(M2C_FIELD(arg0, s32 *, 0x38));
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_ov008_021cf614(arg0);
}
