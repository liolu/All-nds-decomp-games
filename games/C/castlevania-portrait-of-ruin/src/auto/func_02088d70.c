/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020a9178(); /* extern */
extern s32 data_021c2ce4;
extern s32 data_021c2cfc;
extern s32 data_021c2d18;
extern M2C_UNK data_021c2f00;
extern M2C_UNK data_021c31e0;
extern M2C_UNK func_02088bf8;

s32 func_02088d70(void) {
    if ((u32) (data_021c2cfc - 4) <= 2U) {
        return 1;
    }
    func_02089254(4);
    if (func_020a9178(&func_02088bf8, &data_021c31e0, (u16) data_021c2ce4, &data_021c2f00, (s32) (u16) data_021c2d18, 1) ==
        2) {
        return 1;
    }
    func_02089230();
    return 0;
}
