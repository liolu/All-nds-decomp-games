/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0207e1d0(M2C_UNK **);                  /* extern */
M2C_UNK func_ov000_021e21cc();                            /* extern */
extern M2C_UNK data_020fd2dc;
extern M2C_UNK data_ov000_021ecd14;

M2C_UNK **func_ov000_021e28c4(M2C_UNK **arg0) {
    *arg0 = &data_ov000_021ecd14;
    func_ov000_021e21cc();
    *arg0 = &data_020fd2dc;
    func_0207e1d0(arg0);
    return arg0;
}
