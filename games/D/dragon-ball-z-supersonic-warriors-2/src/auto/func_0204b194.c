/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(void *);                      /* extern */
M2C_UNK func_0200ab80();                            /* extern */
M2C_UNK func_0200bba0();                            /* extern */

void func_0204b194(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (M2C_FIELD(temp_r4, s32 *, 0) != 0) {
        func_0200ab80();
    }
    if (M2C_FIELD(temp_r4, s32 *, 4) != 0) {
        func_0200ab80();
    }
    if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
        func_0200bba0();
    }
    func_02008798(temp_r4);
}
