/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02022858(M2C_UNK **);                  /* extern */
M2C_UNK func_02018ecc();                            /* extern */
extern M2C_UNK data_020855e4;

M2C_UNK **func_02018f24(M2C_UNK **arg0) {
    *arg0 = &data_020855e4;
    func_02018ecc();
    func_02022858(arg0);
    return arg0;
}
