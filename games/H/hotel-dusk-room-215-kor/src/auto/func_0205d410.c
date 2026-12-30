#include "m2c.h"

M2C_UNK func_02084140(); /* extern */
M2C_UNK func_02084974(); /* extern */
extern M2C_UNK data_020fe9bc;

void func_0205d410(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) == 0) {
        return;
    }
    func_02084974(&data_020fe9bc, 1, 5, 1, 1);
    func_02084974(&data_020fe9bc, 1, 6, 0, 1);
    func_02084974(&data_020fe9bc, 1, 7, 0, 1);
    func_02084974(&data_020fe9bc, 1, 8, 0, 1);
    func_02084974(&data_020fe9bc, 1, 9, 0, 1);
    func_02084140(&data_020fe9bc, 1, 5);
    func_02084140(&data_020fe9bc, 1, 6);
    func_02084140(&data_020fe9bc, 1, 7);
    func_02084140(&data_020fe9bc, 1, 8);
    func_02084140(&data_020fe9bc, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
}
