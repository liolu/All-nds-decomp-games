#include "m2c.h"

M2C_UNK func_02002304();                            /* extern */
M2C_UNK func_020050d0();                            /* extern */
M2C_UNK func_020570bc();                            /* extern */
extern M2C_UNK data_020a573c;

void func_02003654(void) {
    func_020050d0();
    M2C_FIELD(&data_020a573c, s8 *, 3) = 1;
    func_020570bc();
    func_02002304();
}
