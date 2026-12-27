#include "m2c.h"

M2C_UNK func_02029970();                            /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
M2C_UNK func_0202cfc0();                            /* extern */
extern M2C_UNK data_02100f60;

void func_02029a04(void) {
    s32 temp_r4;

    temp_r4 = func_0202cc6c();
    if (M2C_FIELD(M2C_FIELD(&data_02100f60, void **, 0xC), s32 *, 0x1320) == 0) {
        func_0202cfc0();
    }
    func_02029970();
    func_0202cc80(temp_r4);
}
