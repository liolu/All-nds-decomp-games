#include "m2c.h"

M2C_UNK func_0208dd4c();      /* extern */
extern M2C_UNK data_021077c0;

void func_0206e36c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x304) = 1;
    func_0208dd4c(&data_021077c0, 0x10, M2C_FIELD(arg0, u8 *, 0x84));
}
