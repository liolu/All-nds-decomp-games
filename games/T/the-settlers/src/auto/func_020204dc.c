#include "m2c.h"

M2C_UNK func_0201f80c();            /* extern */
extern M2C_UNK (*data_02099254)(M2C_UNK);

void func_020204dc(M2C_UNK arg0, M2C_UNK arg1) {
    if (data_02099254 != NULL) {
        data_02099254(3);
    }
    func_0201f80c(arg0, arg1);
}
