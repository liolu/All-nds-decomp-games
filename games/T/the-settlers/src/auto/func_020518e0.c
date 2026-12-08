/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_02022858(M2C_UNK **);                  /* extern */
M2C_UNK func_02051a1c();                            /* extern */
extern M2C_UNK data_0208f428;

M2C_UNK **func_020518e0(M2C_UNK **arg0) {
    *arg0 = &data_0208f428;
    func_02051a1c();
    func_02022858(arg0);
    return arg0;
}
