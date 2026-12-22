#include "m2c.h"

M2C_UNK func_020a8e74();                            /* extern */
extern M2C_UNK data_020e38d4;
extern void **data_020ec368;

M2C_UNK **func_020a8ab8(M2C_UNK **arg0) {
    *arg0 = &data_020e38d4;
    func_020a8e74();
    if (arg0 != NULL) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, M2C_UNK **), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
