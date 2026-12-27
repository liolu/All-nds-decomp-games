#include "m2c.h"

s32 func_ov008_021b9520();                          /* extern */
M2C_UNK func_ov008_021b95f0();          /* extern */

void func_ov008_021b9658(M2C_UNK arg0) {
    func_ov008_021b95f0(arg0, func_ov008_021b9520() & ~0x3C);
}
