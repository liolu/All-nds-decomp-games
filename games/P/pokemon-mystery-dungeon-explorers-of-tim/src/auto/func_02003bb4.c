#include "m2c.h"

M2C_UNK func_020024cc();                     /* extern */
M2C_UNK func_02007400();                            /* extern */
M2C_UNK func_0200b3a0();              /* extern */
extern M2C_UNK data_0208ad58;
extern M2C_UNK data_020a573c;

void func_02003bb4(s32 arg0) {
    if (M2C_FIELD(&data_020a573c, u8 *, 0xD) == 0) {
        return;
    }
    func_0200b3a0(&data_0208ad58, arg0);
    if (arg0 != 0) {
        func_02007400();
    }
    func_020024cc(0);
}
