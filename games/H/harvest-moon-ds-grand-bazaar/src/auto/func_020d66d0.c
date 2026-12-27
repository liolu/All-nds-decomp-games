#include "m2c.h"

M2C_UNK func_020ce04c();                            /* extern */
M2C_UNK func_020e5afc();                      /* extern */
M2C_UNK func_020ec708();                   /* extern */
extern M2C_UNK data_0227e244;
extern M2C_UNK data_0227e248;

void func_020d66d0(s32 arg0) {
    func_020ce04c();
    if (arg0 != 0) {
        if ((M2C_FIELD(M2C_FIELD(&data_0227e244, void **, 4), u8 *, 0x116) == 0) &&
            (M2C_FIELD(&data_0227e244, u8 *, 0) == 1)) {
            func_020e5afc(M2C_FIELD(&data_0227e244, void **, 4) + 0x117);
        }
    }
    func_020ec708(&data_0227e248);
}
