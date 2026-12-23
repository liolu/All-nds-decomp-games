/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f37dc();                      /* extern */

void func_02125908(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xBC) = 0;
    func_020f37dc(arg0 + 0x70);
}
