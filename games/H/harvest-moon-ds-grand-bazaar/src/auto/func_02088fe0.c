#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
M2C_UNK func_02089b34();                            /* extern */
s32 func_020b61d0();              /* extern */
extern M2C_UNK func_02089018;

s32 func_02088fe0(void) {
    func_02087eb4(3);
    if (func_020b61d0(&func_02089018, 0) == 2) {
        return 1;
    }
    func_02087f18();
    func_02089b34();
    return 0;
}
