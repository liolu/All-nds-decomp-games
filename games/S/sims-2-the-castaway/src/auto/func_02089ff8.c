#include "m2c.h"

M2C_UNK func_0208afc0(s32);                         /* extern */

void func_02089ff8(void *arg0) {
    func_0208afc0(arg0 + 0x20);
    func_0208afc0(arg0 + 0x38);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
