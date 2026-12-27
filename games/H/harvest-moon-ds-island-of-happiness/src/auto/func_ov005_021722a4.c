#include "m2c.h"

s32 func_ov005_021719d0();                          /* extern */
M2C_UNK func_ov008_021be294();             /* extern */
M2C_UNK func_ov008_021be2ac();               /* extern */
M2C_UNK func_ov008_021be2fc();                      /* extern */
extern M2C_UNK data_ov005_021861a0;

s32 func_ov005_021722a4(void) {
    if (func_ov005_021719d0() == 0) {
        return 0x23;
    }
    func_ov008_021be294(&data_ov005_021861a0);
    func_ov008_021be2ac(2);
    func_ov008_021be2fc();
    return 1;
}
