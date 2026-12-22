/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202c3f8(); /* extern */
M2C_UNK func_0202c4d4();   /* extern */
M2C_UNK func_0202c548();            /* extern */
void *func_0204a6e8();                              /* extern */
extern M2C_UNK data_020e72bc;

s32 func_02062010(void) {
    void *temp_r5;

    temp_r5 = func_0204a6e8();
    func_0202c548(1, 0);
    func_0202c3f8(1, 0x1E000, &data_020e72bc);
    func_0202c4d4(1, 0xA, 2);
    M2C_FIELD(temp_r5, s16 *, 0x1F54) = 1;
    return 1;
}
