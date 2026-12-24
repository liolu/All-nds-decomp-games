/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fe6c();                       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK func_0207da48;

s32 func_0207da7c(void) {
    func_0207eaf4(3);
    if (func_0200fe6c(&func_0207da48) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
