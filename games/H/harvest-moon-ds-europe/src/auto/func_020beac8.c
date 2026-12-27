#include "m2c.h"

M2C_UNK func_021399f8();                            /* extern */
M2C_UNK func_0213d80c(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0213dc28(M2C_UNK);                     /* extern */
s32 func_0213dc40(M2C_UNK);                         /* extern */
extern M2C_UNK data_021c0ea2;

void func_020beac8(void) {
    func_0213d80c(0, 4, &data_021c0ea2, 5);
    func_0213dc28(2);
    if (func_0213dc40(2) == 0) {
        return;
    }
    func_021399f8();
}
