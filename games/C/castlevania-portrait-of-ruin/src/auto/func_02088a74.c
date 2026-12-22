/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
s32 func_020a8b1c();                       /* extern */
extern M2C_UNK func_02088a44;

s32 func_02088a74(void) {
    if (func_020a8b1c(&func_02088a44) == 2) {
        return 1;
    }
    func_02089230();
    return 0;
}
