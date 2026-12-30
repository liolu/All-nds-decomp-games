#include "m2c.h"

M2C_UNK func_02084c34(); /* extern */
M2C_UNK func_02085468(); /* extern */
extern M2C_UNK data_02101a58;

void func_0205b7f0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0xA) == -1) {
        return;
    }
    func_02085468(&data_02101a58, 0, 1, 1, 1);
    func_02084c34(&data_02101a58, 0, 1);
}
