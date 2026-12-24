#include "m2c.h"

M2C_UNK func_02083420(); /* extern */
M2C_UNK func_02083c54(); /* extern */
extern M2C_UNK data_020fe578;

void func_0205cab8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x20) == 0) {
        return;
    }
    func_02083c54(&data_020fe578, 1, 5, 1, 1);
    func_02083c54(&data_020fe578, 1, 6, 0, 1);
    func_02083c54(&data_020fe578, 1, 7, 0, 1);
    func_02083c54(&data_020fe578, 1, 8, 0, 1);
    func_02083c54(&data_020fe578, 1, 9, 0, 1);
    func_02083420(&data_020fe578, 1, 5);
    func_02083420(&data_020fe578, 1, 6);
    func_02083420(&data_020fe578, 1, 7);
    func_02083420(&data_020fe578, 1, 8);
    func_02083420(&data_020fe578, 1, 9);
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
}
