#include "m2c.h"

M2C_UNK func_02084c34(); /* extern */
M2C_UNK func_02085468(); /* extern */
extern M2C_UNK data_02101a58;

void func_0205d76c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) == 0) {
        return;
    }
    func_02085468(&data_02101a58, 1, 5, 1, 1);
    func_02085468(&data_02101a58, 1, 6, 0, 1);
    func_02085468(&data_02101a58, 1, 7, 0, 1);
    func_02085468(&data_02101a58, 1, 8, 0, 1);
    func_02085468(&data_02101a58, 1, 9, 0, 1);
    func_02084c34(&data_02101a58, 1, 5);
    func_02084c34(&data_02101a58, 1, 6);
    func_02084c34(&data_02101a58, 1, 7);
    func_02084c34(&data_02101a58, 1, 8);
    func_02084c34(&data_02101a58, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
}
