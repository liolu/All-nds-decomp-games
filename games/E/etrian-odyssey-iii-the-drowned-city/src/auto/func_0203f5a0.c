/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203ce74();                      /* extern */
M2C_UNK func_0203eda0();         /* extern */
M2C_UNK func_0203f034();                      /* extern */
M2C_UNK func_0208c1ac();                         /* extern */
M2C_UNK func_0208d2c4();                            /* extern */
M2C_UNK func_0208d5dc();                         /* extern */

void func_0203f5a0(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x48);
    func_0203eda0(arg0, M2C_FIELD(temp_r1, s8 *, 0x2156), M2C_FIELD(temp_r1, s8 *, 0x2157), M2C_FIELD(temp_r1, s32 *, 0x2158));
    func_0208d5dc(M2C_FIELD(arg0, s32 *, 0x50));
    func_0203ce74(arg0);
    func_0208d2c4();
    func_0208c1ac(M2C_FIELD(arg0, s32 *, 0x50));
    func_0203f034(arg0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x20000);
}
