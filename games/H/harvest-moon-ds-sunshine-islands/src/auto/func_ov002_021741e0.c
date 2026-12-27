#include "m2c.h"

s32 func_0205f028();                                /* extern */
M2C_UNK func_ov002_021742d0();           /* extern */
M2C_UNK func_ov002_02174300();                      /* extern */

void func_ov002_021741e0(void *arg0) {
    func_ov002_02174300();
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x68) == 0) {
        return;
    }
    func_ov002_021742d0(arg0, func_0205f028());
}
