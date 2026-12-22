#include "m2c.h"

M2C_UNK func_0205d8f4();                            /* extern */
extern M2C_UNK data_0213d39c;

void func_0203bd0c(void) {
    if (M2C_FIELD(&data_0213d39c, s32 *, 0x10) != 0) {
        M2C_FIELD(&data_0213d39c, s32 *, 0xC) = 1;
        return;
    }
    func_0205d8f4();
}
