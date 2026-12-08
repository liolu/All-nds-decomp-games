/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov001_021106d0();                            /* extern */

void func_ov001_021106a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_ov001_021106d0(arg0);
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, void **, 8) = (void *) (arg0 + 4);
}
