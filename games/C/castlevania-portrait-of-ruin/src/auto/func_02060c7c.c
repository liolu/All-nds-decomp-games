/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02060c18();                     /* extern */
M2C_UNK func_0209c6b8();                   /* extern */
M2C_UNK func_0209c728();                   /* extern */
extern s32 data_021c0560;
extern M2C_UNK data_021c05bc;

void func_02060c7c(M2C_UNK arg0) {
    data_021c0560 = 1;
    func_0209c728(&data_021c05bc);
    func_02060c18(arg0);
    func_0209c6b8(&data_021c05bc);
    data_021c0560 = 0;
}
