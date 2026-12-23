/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0202c104();                            /* extern */
extern M2C_UNK data_020b335c;

void func_0202c0d8(void) {
    M2C_FIELD(&data_020b335c, s32 *, 0xC) = (s32) (M2C_FIELD(&data_020b335c, s32 *, 0xC) + 1);
    if (M2C_FIELD(&data_020b335c, s32 *, 0xC) != 1) {
        return;
    }
    func_0202c104();
}
