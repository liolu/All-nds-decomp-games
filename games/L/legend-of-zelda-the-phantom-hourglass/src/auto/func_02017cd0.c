/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02017bd0();                      /* extern */
void *func_02017c54();                     /* extern */
s32 func_02017c74();                       /* extern */
extern M2C_UNK data_0205adf4;

void func_02017cd0(void) {
    void *var_r5;

    var_r5 = func_02017c54(&data_0205adf4);
    if (func_02017c74(&data_0205adf4) == 0) {
        return;
    }
    do {
        func_02017bd0(var_r5);
        M2C_FIELD(&data_0205adf4, s32 *, 0x10) =
            (s32) (M2C_FIELD(&data_0205adf4, s32 *, 0x10) - M2C_FIELD(var_r5, s32 *, 0xC));
        var_r5 = func_02017c54(&data_0205adf4);
    } while (func_02017c74(&data_0205adf4) != 0);
}
