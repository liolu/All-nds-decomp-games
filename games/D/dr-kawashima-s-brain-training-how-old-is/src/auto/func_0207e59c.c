/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020110d8();            /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern M2C_UNK data_020e0720;
extern M2C_UNK func_0207e570;

s32 func_0207e59c(void) {
    func_0207eaf4(6);
    if (func_020110d8(&func_0207e570, &data_020e0720) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
