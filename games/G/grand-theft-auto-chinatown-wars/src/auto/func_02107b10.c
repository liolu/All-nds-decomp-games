/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02107a60();                         /* extern */
M2C_UNK func_02107c14();                            /* extern */
void *func_021095c4();                              /* extern */

void func_02107b10(void) {
    if ((M2C_FIELD(func_021095c4(), u8 *, 0x15) != 2) && (M2C_FIELD(func_021095c4(), u8 *, 0x15) != 3)) {
        func_02107c14();
        func_02107a60(1);
    }
}
