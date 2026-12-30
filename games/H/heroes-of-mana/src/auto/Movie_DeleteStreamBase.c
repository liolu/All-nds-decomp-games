#include "m2c.h"

M2C_UNK MSL_OperatorDelete();                            /* extern */
extern M2C_UNK data_ov110_020e3c68;

M2C_UNK **Movie_DeleteStreamBase(M2C_UNK **arg0) {
    *arg0 = &data_ov110_020e3c68;
    MSL_OperatorDelete();
    return arg0;
}
