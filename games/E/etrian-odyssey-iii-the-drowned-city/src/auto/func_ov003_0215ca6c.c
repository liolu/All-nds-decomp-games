/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202be14();    /* extern */
M2C_UNK func_0202c3f8(); /* extern */
M2C_UNK func_0202c4d4();           /* extern */
M2C_UNK func_0202c548();            /* extern */
void *func_020d6b68();                              /* extern */
extern M2C_UNK data_ov003_02166914;

void func_ov003_0215ca6c(void) {
    void *temp_r6;

    temp_r6 = func_020d6b68();
    func_0202c548(1, 0);
    func_0202c3f8(1, 0x5000, &data_ov003_02166914);
    func_0202be14(0xC, 0, temp_r6 + 8);
    func_0202c4d4(1, M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 0xC));
}
