/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008ffc();                            /* extern */
s32 func_020091cc();                /* extern */
M2C_UNK func_020091f4();          /* extern */
M2C_UNK func_02018578();                            /* extern */
M2C_UNK func_02018658();                            /* extern */
extern s32 data_020da0fc;
extern s32 data_020da100;
extern M2C_UNK func_020185d0;
extern M2C_UNK func_02018624;

void func_02018818(void) {
    if (data_020da0fc != 0) {
        return;
    }
    data_020da0fc = 1;
    func_02018578();
    func_02008ffc();
    do {

    } while (func_020091cc(0xD, 1) == 0);
    func_020091f4(0xD, &func_02018624);
    func_02018658();
    func_020091f4(0xD, NULL);
    func_020091f4(0xD, &func_020185d0);
    data_020da100 = 0;
}
