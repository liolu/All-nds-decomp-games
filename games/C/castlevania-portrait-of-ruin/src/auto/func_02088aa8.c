/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02087320();                            /* extern */
s32 func_02088a74();                                /* extern */
M2C_UNK func_02089230();                            /* extern */
extern M2C_UNK data_020f572c;
extern M2C_UNK (*data_021c2ce8)(M2C_UNK *);

void func_02088aa8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02089230();
        func_02087320();
        return;
    }
    if (func_02088a74() != 0) {
        return;
    }
    if (data_021c2ce8 != NULL) {
        data_021c2ce8(&data_020f572c);
    }
    func_02087320();
}
