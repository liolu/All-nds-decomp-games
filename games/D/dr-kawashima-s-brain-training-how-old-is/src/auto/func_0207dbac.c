/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011064();                       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 data_020e0674;
extern M2C_UNK func_0207e4fc;

s32 func_0207dbac(void) {
    if (data_020e0674 != 6) {
        return 0;
    }
    func_0207eaf4(3);
    if (func_02011064(&func_0207e4fc) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
