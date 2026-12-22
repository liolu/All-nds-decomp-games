/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020deed0();                            /* extern */
extern M2C_UNK data_02104fcc;

M2C_UNK **func_020010d0(M2C_UNK **arg0) {
    *arg0 = &data_02104fcc;
    func_020deed0();
    return arg0;
}
