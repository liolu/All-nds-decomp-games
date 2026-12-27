#include "m2c.h"

M2C_UNK func_ov008_021cdfd8();                   /* extern */
M2C_UNK func_ov008_021ce59c();                   /* extern */
M2C_UNK func_ov008_021cea28();                   /* extern */
M2C_UNK func_ov008_021cf030();                      /* extern */
M2C_UNK func_ov008_021cf614();                /* extern */

void func_ov008_021ebbb0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_ov008_021cea28(M2C_FIELD(arg0, s32 *, 0));
    func_ov008_021ce59c(M2C_FIELD(arg0, s32 *, 0xC));
    func_ov008_021cdfd8(M2C_FIELD(arg0, s32 *, 0x10));
    func_ov008_021cf614(arg0);
    func_ov008_021cf030();
}
