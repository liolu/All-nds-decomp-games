#include "m2c.h"

M2C_UNK func_0201e2f8();                            /* extern */
M2C_UNK func_0201e404();          /* extern */
s32 func_0201e450();                /* extern */
extern M2C_UNK data_020eb52c;
extern M2C_UNK func_02022554;

void func_02022314(void) {
    if (M2C_FIELD(&data_020eb52c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020eb52c, u16 *, 0) = 1U;
    M2C_FIELD(&data_020eb52c, s32 *, 4) = 0;
    M2C_FIELD(&data_020eb52c, s32 *, 8) = 0;
    func_0201e2f8();
    do {

    } while (func_0201e450(9, 1) == 0);
    *(s32 *) 0x027FFF90 = 0;
    func_0201e404(9, &func_02022554);
}
