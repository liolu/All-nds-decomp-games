/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
M2C_UNK func_02035ae0();                     /* extern */
M2C_UNK func_02064268();                     /* extern */
M2C_UNK func_0206a358();                            /* extern */
M2C_UNK func_0206c0cc();                            /* extern */
M2C_UNK func_0206d6a0();                            /* extern */
M2C_UNK func_0206e660();                            /* extern */
s32 func_020d6b68();                                /* extern */
extern M2C_UNK data_02118798;

void func_02063ee0(M2C_UNK arg0) {
    func_0206a358();
    func_02064268(arg0);
    func_0206d6a0();
    func_0206c0cc();
    func_0206e660();
    if (M2C_FIELD(&data_02118798, s32 *, 4) != 0) {
        func_0202e430();
        M2C_FIELD(&data_02118798, s32 *, 4) = 0;
    }
    M2C_FIELD(&data_02118798, s32 *, 0) = 0;
    if (func_020d6b68() != 0) {
        return;
    }
    func_02035ae0(4);
}
