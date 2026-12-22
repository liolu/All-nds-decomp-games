/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_0208e39c(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, void **, 0x30) == NULL) {
        M2C_FIELD(arg0, void **, 0x30) = arg1;
        M2C_FIELD(arg0, void **, 0x34) = arg1;
        M2C_FIELD(arg1, void **, 8)    = NULL;
        M2C_FIELD(arg1, s32 *, 0xC)    = 0;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0xC) = arg1;
        M2C_FIELD(arg1, void **, 8)                             = (void *) M2C_FIELD(arg0, void **, 0x34);
        M2C_FIELD(arg1, s32 *, 0xC)                             = 0;
        M2C_FIELD(arg0, void **, 0x34)                          = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1);
}
