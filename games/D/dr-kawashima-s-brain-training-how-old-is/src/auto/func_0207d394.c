/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200f918();                       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK func_0207d444;

void func_0207d394(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_0207ead0();
        func_0207eaf4(0xA);
        return;
    }
    if (func_0200f918(&func_0207d444) != 0) {
        func_0207ead0();
        func_0207eaf4(0xA);
        return;
    }
    func_0207eaf4(1);
}
