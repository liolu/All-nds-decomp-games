#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_020b5bb0();   /* extern */
extern M2C_UNK data_02270520;
extern M2C_UNK func_02089790;

s32 func_0208974c(void) {
    func_02087eb4(3);
    if (func_020b5bb0(&data_02270520, &func_02089790, 2) == 2) {
        return 1;
    }
    func_02087f18();
    func_02087eb4(0xA);
    return 0;
}
