/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f95c();              /* extern */
M2C_UNK func_0207d11c();                            /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK func_0207dab8;

s32 func_0207dae8(void) {
    func_0207eaf4(3);
    if (func_0200f95c(&func_0207dab8, 0) == 2) {
        return 1;
    }
    func_0207ead0();
    func_0207d11c();
    return 0;
}
