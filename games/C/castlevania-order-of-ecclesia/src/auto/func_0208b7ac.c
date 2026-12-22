#include "m2c.h"

s32 func_0208b8cc();                                /* extern */
extern M2C_UNK data_021527d8;

s8 func_0208b7ac(void) {
    if (func_0208b8cc() != 0) {
        return M2C_FIELD(&data_021527d8, s8 *, 1);
    }
    return 0;
}
