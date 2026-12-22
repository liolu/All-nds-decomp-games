/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000ec8();                /* extern */
M2C_UNK func_02056e5c();                            /* extern */
extern void *data_021420d0;

void func_02056e2c(void) {
    func_02056e5c();
    func_02000ec8(M2C_FIELD(data_021420d0, s32 *, 0x19C), 2);
}
