/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
M2C_UNK func_0201ef28();                 /* extern */
void *func_0201ef64();                      /* extern */

void *func_0202dddc(s32 arg0) {
    s32 temp_r6;
    void *temp_r0;
    void *temp_r2;

    temp_r6 = func_0201b928();
    temp_r0 = func_0201ef64(arg0, 0);
    if (temp_r0 != NULL) {
        func_0201ef28(arg0, temp_r0);
        temp_r2                          = M2C_FIELD(temp_r0, void **, 8);
        M2C_FIELD(temp_r2, s32 *, 0x124) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x124) - 1);
    }
    func_0201b93c(temp_r6);
    return temp_r0;
}
