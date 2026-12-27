#include "m2c.h"

M2C_UNK func_0203c854();                      /* extern */
M2C_UNK func_02044160();                          /* extern */
M2C_UNK func_02044200();                     /* extern */

void func_0203c7b4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02044200(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02044160(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0203c854(arg0);
}
