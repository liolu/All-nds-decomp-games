#include "m2c.h"

M2C_UNK func_02043b3c();                            /* extern */
extern M2C_UNK data_0218ad00;
extern s8 data_021ca524;

M2C_UNK **func_02045ecc(M2C_UNK **arg0) {
    func_02043b3c();
    *arg0         = &data_0218ad00;
    data_021ca524 = 0;
    return arg0;
}
