#include "m2c.h"

M2C_UNK func_0205363c();                            /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020eacb8;
extern M2C_UNK data_0210f138;

s32 func_02055e7c(void) {
    if (M2C_FIELD(&data_0210f138, s32 *, 4) == 0) {
        func_020536d4(0, &data_020eacb8);
        return -1;
    }
    func_0205363c();
    return 0;
}
