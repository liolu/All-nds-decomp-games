#include "m2c.h"

M2C_UNK func_020956cc();                         /* extern */
M2C_UNK func_02095a0c();                /* extern */
M2C_UNK func_02095f44();                     /* extern */
M2C_UNK func_02095f70();                     /* extern */
extern u16 data_0210f338;
extern M2C_UNK data_02245760;

void func_02095198(void) {
    func_02095f44(0x1E);
    func_02095f70(0x3C);
    if (M2C_FIELD(&data_02245760, u16 *, 0) != 0) {
        func_02095f44(0x10);
        func_020956cc(M2C_FIELD(&data_02245760, u16 *, 0));
        data_0210f338 = M2C_FIELD(&data_02245760, u16 *, 0);
    }
    if (M2C_FIELD(&data_02245760, u16 *, 2) == 0) {
        return;
    }
    func_02095a0c(M2C_FIELD(&data_02245760, u16 *, 2), 0x10);
}
