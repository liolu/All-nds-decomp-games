/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020416e0();                            /* extern */
M2C_UNK func_0204172c();                /* extern */
M2C_UNK func_02041798();       /* extern */
M2C_UNK func_02041fbc(); /* extern */
extern M2C_UNK data_02079f64;
extern M2C_UNK data_0207c8cc;
extern M2C_UNK data_ov005_022da284;

void func_02040fd8(M2C_UNK arg0) {
    func_02041798(arg0, 0, 0x146);
    func_02041798(arg0, 1, 0x147);
    func_02041798(arg0, 2, 0x148);
    func_02041fbc(arg0, &data_02079f64, &data_ov005_022da284, &data_0207c8cc);
    func_0204172c(arg0, 0x146);
    func_0204172c(arg0, 0x147);
    func_0204172c(arg0, 0x148);
    func_020416e0();
}
