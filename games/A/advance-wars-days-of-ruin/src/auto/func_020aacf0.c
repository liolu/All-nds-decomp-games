#include "m2c.h"

M2C_UNK func_02088044();                         /* extern */
s32 func_02089064();                                /* extern */
M2C_UNK func_020aaeb0();                      /* extern */

void func_020aacf0(void *arg0) {
    if (func_02089064() != 0) {
        func_02088044(M2C_FIELD(arg0, s32 *, 0x64));
    }
    func_020aaeb0(arg0);
}
