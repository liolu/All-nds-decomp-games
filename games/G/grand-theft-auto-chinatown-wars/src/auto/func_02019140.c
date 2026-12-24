/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */

void func_02019140(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187cc(0xA);
        return;
    }
    func_020187cc(0);
}
