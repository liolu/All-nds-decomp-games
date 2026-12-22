/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02018738();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_02102a5c;

M2C_UNK **func_02001348(M2C_UNK **arg0) {
    *arg0 = &data_02102a5c;
    func_02018738();
    func_02059e0c(arg0);
    return arg0;
}
