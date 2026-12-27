#include "m2c.h"

M2C_UNK func_0212ff88();                            /* extern */
M2C_UNK func_020ca164(M2C_UNK **);                  /* extern */
extern M2C_UNK data_02197954;

M2C_UNK **func_0212fedc(M2C_UNK **arg0) {
    *arg0 = &data_02197954;
    func_0212ff88();
    func_020ca164(arg0);
    return arg0;
}
