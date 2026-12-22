/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200ed80();            /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK data_0207da40;
extern M2C_UNK func_020232a0;

s32 func_02023260(void) {
    func_02023234(3);
    if (func_0200ed80(&func_020232a0, &data_0207da40) == 2) {
        return 1;
    }
    func_02023244();
    func_02023234(9);
    return 0;
}
