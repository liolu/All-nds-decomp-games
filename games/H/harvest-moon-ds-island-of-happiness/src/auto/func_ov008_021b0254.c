#include "m2c.h"

M2C_UNK func_ov008_021aec8c(); /* extern */
M2C_UNK func_ov008_021afd4c();  /* extern */
M2C_UNK func_ov008_021b0028();                /* extern */
M2C_UNK func_ov008_021b0088();                /* extern */

void func_ov008_021b0254(void *arg0, M2C_UNK arg1) {
    func_ov008_021afd4c(arg0, arg1, M2C_FIELD(arg0, s32 *, 0x81C));
    func_ov008_021b0028(arg0);
    func_ov008_021aec8c(arg0, 0, 0);
    func_ov008_021b0088(arg0);
    M2C_FIELD(arg0, s8 *, 0x455) = 5;
}
