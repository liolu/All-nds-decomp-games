#include "m2c.h"

void *func_01ffa3dc();            /* extern */
void *func_0208b630();                              /* extern */
extern M2C_UNK data_02102760;

void func_0208bc24(M2C_UNK arg0) {
    void *var_r0;

    var_r0 = func_01ffa3dc(&data_02102760, arg0);
    if (var_r0 != NULL) {
        var_r0 = func_0208b630();
    }
    M2C_FIELD(var_r0, u8 *, 0x48) = (u8) ((M2C_FIELD(var_r0, u8 *, 0x48) & ~0xE) | 2);
}
