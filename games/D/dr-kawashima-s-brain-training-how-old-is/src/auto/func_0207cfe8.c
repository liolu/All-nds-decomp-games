/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200fe2c();                       /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK func_0207d8c8;

s32 func_0207cfe8(void) {
    func_0207eaf4(3);
    if (func_0200fe2c(&func_0207d8c8) == 2) {
        return 1;
    }
    func_0207eaf4(9);
    return 0;
}
