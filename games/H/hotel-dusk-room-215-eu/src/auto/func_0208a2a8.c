#include "m2c.h"

M2C_UNK func_02084f60();              /* extern */
extern M2C_UNK data_02101a58;

void func_0208a2a8(void *arg0) {
    func_02084f60(&data_02101a58, arg0 + 8);
    M2C_FIELD(arg0, s16 *, 6) = 5;
}
