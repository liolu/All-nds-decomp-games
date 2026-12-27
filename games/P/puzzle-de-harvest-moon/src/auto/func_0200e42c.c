#include "m2c.h"

M2C_UNK func_02009dd0();                            /* extern */
extern M2C_UNK data_02060bec;

M2C_UNK **func_0200e42c(M2C_UNK **arg0) {
    *arg0 = &data_02060bec;
    func_02009dd0();
    return arg0;
}
