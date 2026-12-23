/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
M2C_UNK func_02080db8();                         /* extern */

void func_02081af0(void *arg0) {
    func_02080db8(M2C_FIELD(arg0, u16 *, 2));
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02080d70(2);
    }
    if (M2C_FIELD(arg0, u16 *, 4) == 0x16) {
        func_02080d70(2);
    }
}
