/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ac98();             /* extern */
void *func_0207ae28();       /* extern */

void func_0206eed8(void *arg0) {
    void *temp_r0;

    temp_r0                        = func_0207ae28(0x27F1, 0x27F2, 0xC0, 0xB0, 1);
    M2C_FIELD(arg0, void **, 0x60) = temp_r0;
    func_0207ac98(temp_r0, 1, M2C_FIELD(temp_r0, u8 *, 0x1C));
}
