/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008ffc();                            /* extern */
M2C_UNK func_020091f4();          /* extern */
extern s32 data_020d8c84;
extern M2C_UNK func_0200ea7c;

void func_0200eadc(void) {
    func_02008ffc();
    func_020091f4(0xE, &func_0200ea7c);
    data_020d8c84 = 0;
}
