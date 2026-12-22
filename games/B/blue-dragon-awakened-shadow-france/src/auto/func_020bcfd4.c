#include "m2c.h"

M2C_UNK func_ov000_021751e0();                   /* extern */
extern s32 data_ov000_021ee0d8;

void func_020bcfd4(s32 *arg0) {
    if (*arg0 == -1) {
        return;
    }
    func_ov000_021751e0(data_ov000_021ee0d8);
    *arg0 = -1;
}
