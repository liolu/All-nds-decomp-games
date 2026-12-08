/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020432a4(M2C_UNK **);                  /* extern */
M2C_UNK func_ov012_021dcb68();                            /* extern */
M2C_UNK func_0204306c(M2C_UNK **);                  /* extern */
extern M2C_UNK data_ov012_021e404c;

M2C_UNK **func_ov012_021dba30(M2C_UNK **arg0) {
    *arg0 = &data_ov012_021e404c;
    func_ov012_021dcb68();
    func_020432a4(arg0);
    func_0204306c(arg0);
    return arg0;
}
