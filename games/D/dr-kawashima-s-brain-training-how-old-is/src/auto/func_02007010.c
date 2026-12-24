/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008ffc();                            /* extern */
s32 func_020091cc();                /* extern */
M2C_UNK func_020091f4();          /* extern */
extern u16 data_020d653c;
extern M2C_UNK func_02006fd4;

void func_02007010(void) {
    if (data_020d653c != 0) {
        return;
    }
    data_020d653c = 1;
    func_02008ffc();
    do {

    } while (func_020091cc(0xC, 1) == 0);
    func_020091f4(0xC, &func_02006fd4);
}
