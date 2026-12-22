/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006fa0();                            /* extern */
s32 func_02023dd0();                                /* extern */
M2C_UNK func_020240c4();                            /* extern */
M2C_UNK func_020241cc();                            /* extern */

void func_02024800(void *arg0) {
    func_020240c4();
    if (func_02023dd0() == 3) {
        do {
            func_02006fa0();
        } while (func_02023dd0() == 3);
    }
    func_020241cc();
    func_02006fa0();
    M2C_FIELD(arg0, s32 *, 0x1A4) = 4;
}
