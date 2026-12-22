#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_0207a7a4();            /* extern */
M2C_UNK func_0208fe30();                         /* extern */
M2C_UNK func_020cf80c();                            /* extern */
s32 func_020d4dd0();                                /* extern */
extern u16 *data_02101e84;

void func_020cc430(void *arg0) {
    func_020cf80c();
    func_0207a7a4(1, 8);
    if (func_020d4dd0() != 0) {
        if (!(*data_02101e84 & 0xB)) {
            return;
        }
        func_0208fe30(0x10018);
        func_01ffa6fc(arg0);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x3A) = 1;
}
