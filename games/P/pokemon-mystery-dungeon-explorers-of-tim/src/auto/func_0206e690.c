/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206e568();                            /* extern */
extern M2C_UNK data_022b86a8;

void func_0206e690(void *arg0) {
    void *temp_r3;

    temp_r3                               = M2C_FIELD(&data_022b86a8, void **, 4);
    M2C_FIELD(arg0, void **, 0x14)        = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x18)          = 0;
    M2C_FIELD(&data_022b86a8, void **, 4) = arg0;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0x18) = arg0;
        return;
    }
    M2C_FIELD(&data_022b86a8, void **, 0) = arg0;
    func_0206e568();
}
