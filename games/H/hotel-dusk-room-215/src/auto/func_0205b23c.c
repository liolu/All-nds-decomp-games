#include "m2c.h"

M2C_UNK func_0208374c();              /* extern */
extern M2C_UNK data_020fe578;

void func_0205b23c(void *arg0) {
    func_0208374c(&data_020fe578, arg0 + 8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8) = 5;
}
