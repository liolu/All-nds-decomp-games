#include "m2c.h"

M2C_UNK func_02005254();                            /* extern */
M2C_UNK func_020057d0();                            /* extern */
extern M2C_UNK (*data_020a5a68)();

void func_02006010(void) {
    func_02005254();
    func_020057d0();
    if (data_020a5a68 == NULL) {
        return;
    }
    data_020a5a68();
}
