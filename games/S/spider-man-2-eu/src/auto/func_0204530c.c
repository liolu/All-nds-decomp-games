/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020363e0();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02127418;

M2C_UNK **func_0204530c(M2C_UNK **arg0) {
    *arg0 = &data_02127418;
    func_020363e0();
    func_02059e0c(arg0);
    return arg0;
}
