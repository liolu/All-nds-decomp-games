#include "m2c.h"

s32 func_020633f0();                         /* extern */
M2C_UNK func_02063400();                 /* extern */
s32 func_0208b8cc();                                /* extern */
s32 func_0208d4c0();                                /* extern */
M2C_UNK func_020a9ba4();                     /* extern */
extern M2C_UNK data_020ffc58;

void func_0206363c(M2C_UNK arg0) {
    if (func_020633f0() > 0) {
        func_02063400(arg0, (u8) (func_020633f0(arg0) - 1));
    }
    if (M2C_FIELD(&data_020ffc58, u8 *, 0xB38) != 0) {
        return;
    }
    if (func_0208d4c0() != 0) {
        return;
    }
    if (func_0208b8cc() != 0) {
        return;
    }
    func_020a9ba4(0);
}
