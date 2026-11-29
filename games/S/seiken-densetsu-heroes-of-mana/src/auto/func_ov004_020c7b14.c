#include "m2c.h"

M2C_UNK func_ov004_020be70c();                      /* extern */
extern M2C_UNK data_ov004_020ca16c;

M2C_UNK **func_ov004_020c7b14(M2C_UNK **arg0) {
    func_ov004_020be70c();
    *arg0 = &data_ov004_020ca16c;
    return arg0;
}
