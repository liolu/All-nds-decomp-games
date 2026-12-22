/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020302d8();                            /* extern */
extern M2C_UNK data_02106fac;

M2C_UNK **func_02030ca8(M2C_UNK **arg0) {
    *arg0 = &data_02106fac;
    func_020302d8();
    return arg0;
}
