/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02031ad8();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_0211821c;

M2C_UNK **func_0201e72c(M2C_UNK **arg0) {
    *arg0 = &data_0211821c;
    func_02031ad8();
    func_02059e0c(arg0);
    return arg0;
}
