/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214d464(); /* extern */
extern u8 data_022e8440;
extern M2C_UNK data_022e8468;
extern M2C_UNK data_022e84c8;

void func_020f15bc(void) {
    if (data_022e8440 == 0) {
        return;
    }
    data_022e8440 = 0;
    func_0214d464(&data_022e8468, &data_022e84c8, 0x60);
}
