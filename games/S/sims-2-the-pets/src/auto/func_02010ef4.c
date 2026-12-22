/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009b80();                            /* extern */
M2C_UNK func_02043f08();                  /* extern */
extern M2C_UNK data_02105b44;

M2C_UNK **func_02010ef4(M2C_UNK **arg0) {
    *arg0 = &data_02105b44;
    func_02009b80();
    func_02043f08(arg0);
    return arg0;
}
