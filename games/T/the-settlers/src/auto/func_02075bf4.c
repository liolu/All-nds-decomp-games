/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02022858(M2C_UNK **);                  /* extern */
M2C_UNK func_0207fa84();                            /* extern */
extern M2C_UNK data_0209146c;

M2C_UNK **func_02075bf4(M2C_UNK **arg0) {
    *arg0 = &data_0209146c;
    func_0207fa84();
    func_02022858(arg0);
    return arg0;
}
