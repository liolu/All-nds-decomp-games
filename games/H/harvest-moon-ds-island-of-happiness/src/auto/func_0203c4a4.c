#include "m2c.h"

M2C_UNK func_0201c488();                            /* extern */
M2C_UNK func_02021e30(); /* extern */
M2C_UNK func_020222e8();                     /* extern */
s32 func_02022300();                         /* extern */
extern M2C_UNK data_02107c36;

void func_0203c4a4(void) {
    func_02021e30(0, 4, &data_02107c36, 5);
    func_020222e8(2);
    if (func_02022300(2) == 0) {
        return;
    }
    func_0201c488();
}
