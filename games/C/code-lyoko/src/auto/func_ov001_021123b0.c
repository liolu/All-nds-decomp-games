/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0204e420(s32);                         /* extern */
extern M2C_UNK data_ov001_0214a7f4;

M2C_UNK **func_ov001_021123b0(M2C_UNK **arg0) {
    s32 base = (s32) arg0;
    *arg0    = &data_ov001_0214a7f4;
    func_0204e420((M2C_UNK *) (base + 116));
    return arg0;
}
