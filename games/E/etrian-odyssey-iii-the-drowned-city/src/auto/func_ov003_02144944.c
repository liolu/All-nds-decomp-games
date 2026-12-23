/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();                    /* extern */
s32 func_02031874();                        /* extern */
void *func_ov003_02146b54();                        /* extern */

s32 func_ov003_02144944(void *arg0) {
    void *temp_r4;

    temp_r4 = func_ov003_02146b54();
    if (func_02031874(M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xEC)) != 0) {
        func_020310cc(M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xEC));
    }
    if (func_02031874(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8)) != 0) {
        func_020310cc(M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8));
    }
    return 1;
}
