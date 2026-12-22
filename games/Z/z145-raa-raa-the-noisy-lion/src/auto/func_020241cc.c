/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ed3c();                       /* extern */
M2C_UNK func_02023234();                     /* extern */
extern s16 data_0207d9a0;
extern M2C_UNK func_02023d94;

s32 func_020241cc(void) {
    func_02023234(3);
    if (func_0200ed3c(&func_02023d94) == 2) {
        data_0207d9a0 = 0;
        return 1;
    }
    func_02023234(9);
    return 0;
}
