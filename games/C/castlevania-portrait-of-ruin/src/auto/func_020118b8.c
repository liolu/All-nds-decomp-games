/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020a3278();          /* extern */
M2C_UNK func_020a3474(); /* extern */
M2C_UNK func_020a35d0();                   /* extern */
extern M2C_UNK data_02132180;

void func_020118b8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020a35d0(&data_02132180);
    func_020a3474(&data_02132180, arg1, arg2);
    func_020a3278(&data_02132180, arg0);
}
