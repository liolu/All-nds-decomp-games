/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02029aa8();                            /* extern */
M2C_UNK func_02029bb0();          /* extern */
s32 func_02029bfc();                /* extern */
extern M2C_UNK data_02061f20;
extern M2C_UNK func_0202c2f8;

void func_0202c288(void) {
    if (M2C_FIELD(&data_02061f20, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02061f20, u16 *, 0) = 1U;
    M2C_FIELD(&data_02061f20, s32 *, 4) = 0;
    M2C_FIELD(&data_02061f20, s32 *, 8) = 0;
    func_02029aa8();
    do {

    } while (func_02029bfc(9, 1) == 0);
    *(s32 *) 0x02FFFF90 = 0;
    func_02029bb0(9, &func_0202c2f8);
}
