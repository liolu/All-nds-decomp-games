#include "m2c.h"

M2C_UNK func_02035ec4();                            /* extern */
extern M2C_UNK data_02170530;
extern s8 data_021ce244;

M2C_UNK **func_02037c38(M2C_UNK **arg0) {
    func_02035ec4();
    *arg0         = &data_02170530;
    data_021ce244 = 0;
    return arg0;
}
