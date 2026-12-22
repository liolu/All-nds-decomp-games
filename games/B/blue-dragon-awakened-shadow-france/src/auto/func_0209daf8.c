#include "m2c.h"

M2C_UNK func_02081004();                         /* extern */
M2C_UNK func_0208a3dc();            /* extern */
M2C_UNK func_0209dc84();            /* extern */
extern s32 data_02164de4;

void func_0209daf8(void) {
    func_0208a3dc(1, 0);
    func_02081004(data_02164de4 + 0x2C);
    func_0209dc84(0x13, 0);
}
