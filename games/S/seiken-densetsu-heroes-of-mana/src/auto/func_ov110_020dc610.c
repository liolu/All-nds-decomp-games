#include "m2c.h"

M2C_UNK func_02031a80();                            /* extern */
extern M2C_UNK data_ov110_020ded68;

M2C_UNK **func_ov110_020dc610(M2C_UNK **arg0) {
    *arg0 = &data_ov110_020ded68;
    func_02031a80();
    return arg0;
}
