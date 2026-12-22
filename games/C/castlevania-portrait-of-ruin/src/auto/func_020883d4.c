/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
M2C_UNK func_02089254();                     /* extern */
s32 func_020a8778(); /* extern */
extern M2C_UNK data_020f561c;
extern M2C_UNK (*data_021c2ce8)(M2C_UNK *);
extern s32 data_021c2cfc;
extern s32 data_021c2d1c;
extern M2C_UNK data_021c2da0;
extern M2C_UNK data_021c2e40;
extern M2C_UNK func_02088254;

s32 func_020883d4(void) {
    u16 var_r0;

    if ((u32) (data_021c2cfc - 4) <= 2U) {
        if (data_021c2ce8 != NULL) {
            data_021c2ce8(&data_020f561c);
        }
        return 1;
    }
    func_02089254(3);
    if (data_021c2d1c != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (func_020a8778(&func_02088254, &data_021c2e40, &data_021c2da0, 1, (s32) var_r0) == 2) {
        return 1;
    }
    func_02089230();
    return 0;
}
