/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020363e0();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_021188ec;

M2C_UNK **func_0202cde8(M2C_UNK **arg0) {
    *arg0 = &data_021188ec;
    func_020363e0();
    func_02059e0c(arg0);
    return arg0;
}
