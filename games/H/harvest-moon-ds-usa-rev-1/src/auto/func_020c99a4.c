#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
M2C_UNK func_02147ddc(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_021481f8(M2C_UNK);                     /* extern */
s32 func_02148210(M2C_UNK);                         /* extern */
extern M2C_UNK data_021cbaa2;

void func_020c99a4(void) {
    func_02147ddc(0, 4, &data_021cbaa2, 5);
    func_021481f8(2);
    if (func_02148210(2) == 0) {
        return;
    }
    func_02143fc8();
}
