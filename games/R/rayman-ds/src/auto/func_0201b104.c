/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();               /* extern */
M2C_UNK func_0201e284();                            /* extern */
M2C_UNK func_02033b3c();            /* extern */

void func_0201b104(void *arg0) {
    s32 temp_r1;
    void *temp_r0;
    void *temp_r2;

    if (arg0 == NULL) {
        return;
    }
    func_02033b3c(0, 0);
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            func_0201e284();
        }
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            func_0201e284();
        }
    }
    if (arg0 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 4);
    if (temp_r1 == 0) {
        temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 8);
        func_02006c64(M2C_FIELD(temp_r0, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0), M2C_FIELD(temp_r2, s32 *, 8));
        return;
    }
    func_02006c64(M2C_FIELD(temp_r0, s32 *, 8), temp_r1,
                  M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 8), s32 *, 8));
}
