/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02024b00();                            /* extern */
s32 func_020295ac();                                /* extern */
M2C_UNK func_020295c0();                         /* extern */
M2C_UNK func_02029964();                            /* extern */
extern M2C_UNK data_0205fe50;

void func_02024b90(void) {
    s32 temp_r4;

    temp_r4 = func_020295ac();
    if (M2C_FIELD(M2C_FIELD(&data_0205fe50, void **, 0x10), s32 *, 0x1320) == 0) {
        func_02029964();
    }
    func_02024b00();
    func_020295c0(temp_r4);
}
