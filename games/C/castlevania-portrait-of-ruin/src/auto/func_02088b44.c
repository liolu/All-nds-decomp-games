/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02087320();                            /* extern */
s32 func_02088b08();                                /* extern */
M2C_UNK func_02089230();                            /* extern */
s32 func_020aa38c();                       /* extern */
extern M2C_UNK data_020f5748;
extern M2C_UNK (*data_021c2ce8)(M2C_UNK *);
extern M2C_UNK data_021c3420;

s32 func_02088b44(void) {
    if (func_020aa38c(&data_021c3420) != 0) {
        func_02089230();
        return 0;
    }
    if (func_02088b08() == 0) {
        if (data_021c2ce8 != NULL) {
            data_021c2ce8(&data_020f5748);
        }
        func_02087320();
        return 0;
    }
    return 1;
}
