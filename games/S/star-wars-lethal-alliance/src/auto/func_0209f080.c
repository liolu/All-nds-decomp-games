#include "m2c.h"

M2C_UNK func_0209792c();                            /* extern */
M2C_UNK func_0209848c();                  /* extern */
extern M2C_UNK data_020e3278;
extern void **data_020ec334;

M2C_UNK **func_0209f080(M2C_UNK **arg0) {
    *arg0 = &data_020e3278;
    func_0209792c();
    func_0209848c(arg0);
    if (arg0 != NULL) {
        M2C_FIELD(*data_020ec334, M2C_UNK(**)(void **, M2C_UNK **), 0xC)(data_020ec334, arg0);
    }
    return arg0;
}
