/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203eda0();                            /* extern */
M2C_UNK func_0203f034();                      /* extern */
M2C_UNK func_0208c694();                /* extern */
s32 func_0208ce54();                    /* extern */

void func_ov002_0213a954(void *arg0) {
    func_0203eda0();
    if (func_0208ce54(M2C_FIELD(arg0, s32 *, 0x50), 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 4);
    } else {
        func_0208c694(M2C_FIELD(arg0, s32 *, 0x50), 1);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~4);
        if (func_0208ce54(M2C_FIELD(arg0, s32 *, 0x50), 0) == 0) {
            func_0208c694(M2C_FIELD(arg0, s32 *, 0x50), 0);
        }
    }
    func_0203f034(arg0);
}
