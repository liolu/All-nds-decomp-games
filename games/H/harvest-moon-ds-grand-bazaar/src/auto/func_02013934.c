#include "m2c.h"

M2C_UNK func_02012014();                            /* extern */
M2C_UNK func_02016384();                            /* extern */
M2C_UNK func_0202beb4();                     /* extern */
void *func_0208c3c0();                              /* extern */
extern M2C_UNK data_0215a150;

void func_02013934(void) {
    M2C_FIELD(func_0208c3c0(), s32 *, 0x40) = 0;
    func_0202beb4(6);
    func_02012014();
    M2C_FIELD(&data_0215a150, s8 *, 5) = 0x13;
    func_02016384();
}
