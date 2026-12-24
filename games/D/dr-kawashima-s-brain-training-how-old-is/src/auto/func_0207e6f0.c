/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02010214(); /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 data_020e0668;
extern s32 data_020e0674;
extern s32 data_020e067c;
extern M2C_UNK data_020e0880;
extern M2C_UNK data_020e0b60;
extern M2C_UNK func_0207e5e0;

s32 func_0207e6f0(void) {
    if ((u32) (data_020e0674 - 4) <= 2U) {
        return 1;
    }
    func_0207eaf4(4);
    if (func_02010214(&func_0207e5e0, &data_020e0b60, (u16) data_020e0668, &data_020e0880, (s32) (u16) data_020e067c, 1, 0, 0,
                      0, 0, 0) == 2) {
        return 1;
    }
    func_0207ead0();
    return 0;
}
