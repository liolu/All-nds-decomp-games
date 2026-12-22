#include "m2c.h"

s32 func_01ffa3dc();              /* extern */
M2C_UNK func_0208ecc0();                            /* extern */
extern M2C_UNK data_021026b8;

void func_0208ed64(M2C_UNK arg0) {
    if (func_01ffa3dc(&data_021026b8, arg0) == 0) {
        return;
    }
    func_0208ecc0();
}
