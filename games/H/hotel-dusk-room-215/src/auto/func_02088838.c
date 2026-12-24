#include "m2c.h"

M2C_UNK func_02083420(); /* extern */
M2C_UNK func_02083c54(); /* extern */
extern M2C_UNK data_020fe578;

void func_02088838(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 6) == 0) {
        return;
    }
    func_02083c54(&data_020fe578, 9, 1, 1, 1);
    func_02083420(&data_020fe578, 9, 1);
    M2C_FIELD(arg0, s16 *, 6) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
}
