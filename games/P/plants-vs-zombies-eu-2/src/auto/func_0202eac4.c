/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202e9bc();                      /* extern */
void *func_0202ea44();                     /* extern */
s32 func_0202ea64();                       /* extern */
extern M2C_UNK data_021048ec;

void func_0202eac4(void) {
    void *var_r5;

    var_r5 = func_0202ea44(&data_021048ec);
    if (func_0202ea64(&data_021048ec) == 0) {
        return;
    }
    do {
        func_0202e9bc(var_r5);
        M2C_FIELD(&data_021048ec, s32 *, 0x10) =
            (s32) (M2C_FIELD(&data_021048ec, s32 *, 0x10) - M2C_FIELD(var_r5, s32 *, 0xC));
        var_r5 = func_0202ea44(&data_021048ec);
    } while (func_0202ea64(&data_021048ec) != 0);
}
