/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201e518();                      /* extern */
void *func_0201e59c();                     /* extern */
s32 func_0201e5bc();                       /* extern */
extern M2C_UNK data_020ab0c8;

void func_0201e61c(void) {
    void *var_r5;

    var_r5 = func_0201e59c(&data_020ab0c8);
    if (func_0201e5bc(&data_020ab0c8) == 0) {
        return;
    }
    do {
        func_0201e518(var_r5);
        M2C_FIELD(&data_020ab0c8, s32 *, 0x10) =
            (s32) (M2C_FIELD(&data_020ab0c8, s32 *, 0x10) - M2C_FIELD(var_r5, s32 *, 0xC));
        var_r5 = func_0201e59c(&data_020ab0c8);
    } while (func_0201e5bc(&data_020ab0c8) != 0);
}
