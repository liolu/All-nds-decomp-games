/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f5b0();                  /* extern */
M2C_UNK func_0201f740();                            /* extern */
M2C_UNK func_02059e0c();                  /* extern */
extern M2C_UNK data_0211f6b8;

M2C_UNK **func_0202f370(M2C_UNK **arg0) {
    *arg0 = &data_0211f6b8;
    func_0201f740();
    func_0201f5b0(arg0);
    func_02059e0c(arg0);
    return arg0;
}
