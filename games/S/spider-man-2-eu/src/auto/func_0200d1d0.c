/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f5b0();                  /* extern */
M2C_UNK func_0201f740();                            /* extern */
extern M2C_UNK data_0210c078;

M2C_UNK **func_0200d1d0(M2C_UNK **arg0) {
    *arg0 = &data_0210c078;
    func_0201f740();
    func_0201f5b0(arg0);
    return arg0;
}
