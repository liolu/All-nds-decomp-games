/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02038f98();                         /* extern */
M2C_UNK func_02038fb8();                         /* extern */
extern u16 data_02060e84;

void func_0202e2e8(s16 arg0) {
    func_02038fb8(data_02060e84);
    *(s16 *) 0x08001000 = arg0;
    func_02038f98(data_02060e84);
}
