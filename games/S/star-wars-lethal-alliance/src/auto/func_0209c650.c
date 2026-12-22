#include "m2c.h"

M2C_UNK func_0209bce4();                  /* extern */
M2C_UNK func_0209c970();                            /* extern */
extern M2C_UNK data_020e3088;
extern void **data_020ec334;

M2C_UNK **func_0209c650(M2C_UNK **arg0) {
    *arg0 = &data_020e3088;
    func_0209c970();
    func_0209bce4(arg0);
    if (arg0 != NULL) {
        M2C_FIELD(*data_020ec334, M2C_UNK(**)(void **, M2C_UNK **), 0xC)(data_020ec334, arg0);
    }
    return arg0;
}
