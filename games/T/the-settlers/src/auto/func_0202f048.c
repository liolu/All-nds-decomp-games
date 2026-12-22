#include "m2c.h"

M2C_UNK func_0202d6cc();                      /* extern */
M2C_UNK func_0202e728();             /* extern */
M2C_UNK func_0202eef8();                      /* extern */

void func_0202f048(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD70), void **, 0x20), u8 *, 0x91) != 0) {
        func_0202e728(arg0, 0);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xD70), void **, 0x20), s8 *, 0x91) = 0;
        func_0202eef8(arg0);
    }
    func_0202d6cc(arg0);
}
