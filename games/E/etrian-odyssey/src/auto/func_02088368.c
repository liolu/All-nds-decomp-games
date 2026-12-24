#include "m2c.h"

M2C_UNK **func_02076354();                          /* extern */
M2C_UNK func_02086c04(M2C_UNK *);                   /* extern */
M2C_UNK func_02086c30(M2C_UNK);                     /* extern */
M2C_UNK *func_02086c84();                           /* extern */
extern M2C_UNK func_020b3958;

void func_02088368(void *arg0) {
    M2C_UNK **temp_r4;
    M2C_UNK *temp_r5;
    M2C_UNK *var_r6;

    temp_r4 = func_02076354();
    temp_r5 = func_02086c84();
    if (M2C_FIELD(arg0, s16 *, 0x14) != 0x76) {
        var_r6 = (M2C_UNK *) 1;
    } else {
        var_r6 = NULL;
    }
    func_02086c30(3);
    func_02086c04(&func_020b3958);
    func_02086c04(*temp_r4);
    func_02086c04(temp_r5);
    func_02086c04(var_r6);
}
