/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02010214(); /* extern */
M2C_UNK func_0207ead0();                            /* extern */
extern s32 data_020e0668;
extern s32 data_020e067c;
extern M2C_UNK data_020e0880;
extern M2C_UNK data_020e0b60;
extern M2C_UNK func_0207dc98;

s32 func_0207ddbc(void) {
    if (func_02010214(&func_0207dc98, &data_020e0b60, (u16) data_020e0668, &data_020e0880, (s32) (u16) data_020e067c, 1, 0, 0,
                      0, 0, 0) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
