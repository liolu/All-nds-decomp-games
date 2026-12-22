/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f5b0();                  /* extern */
M2C_UNK func_0201f740();                            /* extern */
extern M2C_UNK data_0211f6b8;

M2C_UNK **func_0202f344(M2C_UNK **arg0) {
    *arg0 = &data_0211f6b8;
    func_0201f740();
    func_0201f5b0(arg0);
    return arg0;
}
