/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0207d4cc(M2C_UNK **);                  /* extern */
M2C_UNK func_0207e1d0(M2C_UNK **);                  /* extern */
M2C_UNK func_ov000_021beeec();                            /* extern */
extern M2C_UNK data_020fd2dc;
extern M2C_UNK data_ov000_021eb618;

M2C_UNK **func_ov000_021bfe50(M2C_UNK **arg0) {
    *arg0 = &data_ov000_021eb618;
    func_ov000_021beeec();
    *arg0 = &data_020fd2dc;
    func_0207e1d0(arg0);
    func_0207d4cc(arg0);
    return arg0;
}
