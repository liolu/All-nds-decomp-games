/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02009b80();                            /* extern */
extern M2C_UNK data_021066bc;

M2C_UNK **func_02022650(M2C_UNK **arg0) {
    *arg0 = &data_021066bc;
    func_02009b80();
    return arg0;
}
