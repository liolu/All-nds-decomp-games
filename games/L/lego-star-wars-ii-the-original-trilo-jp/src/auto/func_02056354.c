/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205df08(); /* extern */
s32 func_020664fc();            /* extern */
M2C_UNK func_0206d318();                            /* extern */
extern M2C_UNK data_02102db8;

void func_02056354(M2C_UNK arg0, u8 *arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_020664fc(arg0, *arg1, 0);
    if (M2C_FIELD(&data_02102db8, void **, 4) != NULL) {
        var_r0 = M2C_FIELD(M2C_FIELD(&data_02102db8, void **, 4), s32 *, 4);
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0x1E) {
        return;
    }
    func_0206d318();
    func_0205df08(&data_02102db8, 0x1E, 1, temp_r4, 0, 0);
    M2C_FIELD(&data_02102db8, s32 *, 0x84) = 1;
}
