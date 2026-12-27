#include "m2c.h"

s32 func_020b5cb0();                  /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
extern M2C_UNK data_0227e344;
extern M2C_UNK func_020e8be0;

s32 func_020e8b9c(void) {
    func_020e8b00(3);
    if (func_020b5cb0(&func_020e8be0, M2C_FIELD(&data_0227e344, s32 *, 4)) == 2) {
        return 1;
    }
    func_020e8b7c();
    func_020e8b00(9);
    return 0;
}
