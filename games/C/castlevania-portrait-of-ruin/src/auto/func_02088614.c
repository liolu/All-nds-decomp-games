/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
s32 func_020a8854();                       /* extern */
extern M2C_UNK func_02088560;

s32 func_02088614(void) {
    if (func_020a8854(&func_02088560) == 2) {
        return 1;
    }
    func_02089230();
    return 0;
}
