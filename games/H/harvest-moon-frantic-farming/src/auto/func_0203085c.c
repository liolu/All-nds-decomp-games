#include "m2c.h"

M2C_UNK func_0202ac00();       /* extern */
M2C_UNK func_0202bf00();     /* extern */
M2C_UNK func_0202c314();                /* extern */
s32 func_0202d158();           /* extern */
s32 func_02030758();                                /* extern */
extern M2C_UNK data_02103048;

s32 func_0203085c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_02030758();
    if (temp_r0 == 0) {
        return 8;
    }
    func_0202ac00(arg0, temp_r0, arg1);
    func_0202c314(temp_r0, arg1);
    temp_r4 = func_0202d158(0xA, temp_r0, 0);
    func_0202bf00(&data_02103048, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
