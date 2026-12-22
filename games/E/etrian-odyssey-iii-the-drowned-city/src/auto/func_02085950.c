/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                         /* extern */
M2C_UNK func_0202e430();                            /* extern */
M2C_UNK func_02086524();                            /* extern */
void *func_02086534();                              /* extern */
extern M2C_UNK data_02119510;

void func_02085950(void) {
    void *temp_r4;

    temp_r4 = func_02086534();
    func_02086524();
    func_0201db4c(M2C_FIELD(temp_r4, s32 *, 0x50));
    func_0201db4c(M2C_FIELD(temp_r4, s32 *, 0x54));
    if (M2C_FIELD(&data_02119510, s32 *, 4) != 0) {
        func_0202e430();
    }
    M2C_FIELD(&data_02119510, s32 *, 4) = 0;
}
