#include "m2c.h"

M2C_UNK func_02062574();                            /* extern */
M2C_UNK func_0207dd28();                  /* extern */
extern M2C_UNK data_020e181c;
extern void **data_020ec368;

M2C_UNK **func_0207fb24(M2C_UNK **arg0) {
    *arg0 = &data_020e181c;
    func_02062574();
    func_0207dd28(arg0);
    if (arg0 != NULL) {
        M2C_FIELD(*data_020ec368, M2C_UNK(**)(void **, M2C_UNK **), 0xC)(data_020ec368, arg0);
    }
    return arg0;
}
