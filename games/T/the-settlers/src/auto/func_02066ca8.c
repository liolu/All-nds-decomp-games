#include "m2c.h"

void *func_0202284c();                           /* extern */
M2C_UNK func_02083abc();        /* extern */

void func_02066ca8(void *arg0, M2C_UNK arg1) {
    func_02083abc(arg1, arg0, 1);
    M2C_FIELD(arg0, void **, 4) = func_0202284c(M2C_FIELD(arg0, u8 *, 0) * 0x45C);
    func_02083abc(arg1, M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, u8 *, 0) * 0x45C);
}
