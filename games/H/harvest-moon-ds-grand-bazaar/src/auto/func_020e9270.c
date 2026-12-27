#include "m2c.h"

s32 func_020b61d0();              /* extern */
M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */
M2C_UNK func_020e9af0();                            /* extern */
extern M2C_UNK func_020e92a8;

s32 func_020e9270(void) {
    func_020e8b00(3);
    if (func_020b61d0(&func_020e92a8, 0) == 2) {
        return 1;
    }
    func_020e8b7c();
    func_020e9af0();
    return 0;
}
