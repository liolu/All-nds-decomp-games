/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b7f10();                            /* extern */
M2C_UNK func_020b81fc();                            /* extern */
M2C_UNK func_020b86a0();                            /* extern */
extern void *data_0217f3f8;
extern M2C_UNK *data_022cc724;
extern M2C_UNK *data_022cc72c;
extern M2C_UNK func_020b7b28;
extern M2C_UNK func_020b7b44;

void func_020b7ac8(void) {
    data_022cc724 = &func_020b7b44;
    data_022cc72c = &func_020b7b28;
    func_020b81fc();
    if (M2C_FIELD(data_0217f3f8, u8 *, 8) & 8) {
        func_020b86a0();
    }
    func_020b7f10();
}
