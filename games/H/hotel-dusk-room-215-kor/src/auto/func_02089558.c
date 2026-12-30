#include "m2c.h"

M2C_UNK func_02084140(); /* extern */
M2C_UNK func_02084974(); /* extern */
extern M2C_UNK data_020fe9bc;

void func_02089558(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 6) == 0) {
        return;
    }
    func_02084974(&data_020fe9bc, 9, 1, 1, 1);
    func_02084140(&data_020fe9bc, 9, 1);
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
}
