/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009b80();                            /* extern */
extern M2C_UNK data_02105c34;

M2C_UNK **func_020178d0(M2C_UNK **arg0) {
    *arg0 = &data_02105c34;
    func_02009b80();
    return arg0;
}
