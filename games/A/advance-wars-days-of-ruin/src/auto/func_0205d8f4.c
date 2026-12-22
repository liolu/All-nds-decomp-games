#include "m2c.h"

M2C_UNK func_0204861c();                            /* extern */
extern M2C_UNK data_0213e144;

void func_0205d8f4(void) {
    if (M2C_FIELD(&data_0213e144, s32 *, 0x10) == 0) {
        return;
    }
    func_0204861c();
    M2C_FIELD(&data_0213e144, s32 *, 0x10) = 0;
}
