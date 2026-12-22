/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f740();                            /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_02126a20;

M2C_UNK **func_020321d4(M2C_UNK **arg0) {
    *arg0 = &data_02126a20;
    func_0201f740();
    *arg0 = &data_02102a34;
    return arg0;
}
