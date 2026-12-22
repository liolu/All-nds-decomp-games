/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02031ad8();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02126f58;

M2C_UNK **func_0203a1c4(M2C_UNK **arg0) {
    *arg0 = &data_02126f58;
    func_02031ad8();
    func_02059e0c(arg0);
    return arg0;
}
