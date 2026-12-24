/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020110d8();            /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 data_020e0674;
extern M2C_UNK data_020e0720;
extern M2C_UNK func_0207dc04;

s32 func_0207dc28(void) {
    if (data_020e0674 == 6) {
        return 1;
    }
    if (data_020e0674 != 4) {
        return 0;
    }
    func_0207eaf4(6);
    if (func_020110d8(&func_0207dc04, &data_020e0720) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
