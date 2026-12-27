#include "m2c.h"

s32 func_ov008_021eae14();                          /* extern */
s32 func_ov008_021ec14c();                   /* extern */
M2C_UNK func_ov008_021ec188();               /* extern */

void func_ov008_021e95ec(M2C_UNK arg0) {
    if (func_ov008_021eae14() == 0) {
        return;
    }
    if (func_ov008_021ec14c(arg0) == 0) {
        return;
    }
    func_ov008_021ec188(arg0);
}
