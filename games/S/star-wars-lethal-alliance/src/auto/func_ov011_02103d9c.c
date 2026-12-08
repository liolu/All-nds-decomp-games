/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov011_02103dbc();                            /* extern */
extern M2C_UNK data_ov011_02107fec;

M2C_UNK **func_ov011_02103d9c(M2C_UNK **arg0) {
    *arg0 = &data_ov011_02107fec;
    func_ov011_02103dbc();
    return arg0;
}
