#include "m2c.h"

M2C_UNK func_020429d8();                   /* extern */
M2C_UNK func_020444e0();                            /* extern */
M2C_UNK func_02044bf0();                            /* extern */
extern s32 data_02076cfc;
extern M2C_UNK data_02076d00;

void func_02044480(void) {
    if (data_02076cfc != 0) {
        return;
    }
    data_02076cfc = 1;
    func_020429d8(&data_02076d00);
    func_020444e0();
    func_02044bf0();
}
