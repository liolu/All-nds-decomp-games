/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d1374();                            /* extern */
M2C_UNK func_020d1480();          /* extern */
s32 func_020d14cc();                /* extern */
extern M2C_UNK data_02115ccc;
extern M2C_UNK func_020ceb28;

void func_020cead4(void) {
    if (M2C_FIELD(&data_02115ccc, u16 *, 2) != 0) {
        return;
    }
    M2C_FIELD(&data_02115ccc, u16 *, 2) = 1U;
    func_020d1374();
    do {

    } while (func_020d14cc(0xC, 1) == 0);
    func_020d1480(0xC, &func_020ceb28);
}
