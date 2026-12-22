/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202e49c();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
M2C_UNK func_020b98cc();                            /* extern */
extern M2C_UNK data_020fe3b0;

void *func_02032bd0(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fe3b0;
    temp_r2                        = M2C_FIELD(arg0, void **, 0x4C);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 8)   = (s32) (M2C_FIELD(temp_r2, s32 *, 8) | 2);
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020b98cc();
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
    func_0202e49c(arg0);
    func_0205da90(arg0);
    return arg0;
}
