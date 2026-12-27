#include "m2c.h"

M2C_UNK func_ov008_021cdfd8();                      /* extern */
M2C_UNK func_ov008_021cf614();                /* extern */

void func_ov008_021e952c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_ov008_021cf614();
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_ov008_021cf614();
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_ov008_021cf614();
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_ov008_021cdfd8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_ov008_021cdfd8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) != 0) {
        func_ov008_021cdfd8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x9C) != 0) {
        func_ov008_021cdfd8();
    }
    func_ov008_021cf614(arg0);
}
