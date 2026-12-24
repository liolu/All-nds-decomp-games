#include "m2c.h"

M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
M2C_UNK *func_02086c84();                           /* extern */
extern M2C_UNK func_0209f290;

void func_02088190(void *arg0) {
    M2C_UNK *temp_r4;
    M2C_UNK *temp_r5;
    M2C_UNK *temp_r6;

    temp_r5 = func_02086c84();
    temp_r4 = func_02086c84();
    temp_r6 = M2C_FIELD(arg0, s16 *, 0x14) - 0x60;
    func_02086c30(3);
    func_02086c04(&func_0209f290);
    func_02086c04(temp_r6);
    func_02086c04(temp_r5);
    func_02086c04(temp_r4);
}
