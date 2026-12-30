#include "m2c.h"

M2C_UNK func_02084c34(); /* extern */
M2C_UNK func_02085468(); /* extern */
extern M2C_UNK data_02101a58;

void func_0208a04c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 6) == 0) {
        return;
    }
    func_02085468(&data_02101a58, 9, 1, 1, 1);
    func_02084c34(&data_02101a58, 9, 1);
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
}
