/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02082ca8();                /* extern */
M2C_UNK func_02089414();                 /* extern */
M2C_UNK func_0208a4b8();               /* extern */

s32 func_02082cb8(void *arg0, s16 arg1, s32 arg2, s16 arg3) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 2) = arg3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    func_0208a4b8(arg2, M2C_FIELD(arg0, s32 *, 0x18), arg3);
    func_02089414(arg0 + 0x18, arg3);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (arg3 & ~1));
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        M2C_FIELD(arg0, void **, 0) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(arg0, void **, 4) = func_02082ca8(arg0, M2C_FIELD(arg0, void **, 4));
    return 1;
}
