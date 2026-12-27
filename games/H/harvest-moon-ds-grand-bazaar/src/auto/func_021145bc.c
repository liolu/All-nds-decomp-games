#include "m2c.h"

M2C_UNK func_020c5404();                   /* extern */
M2C_UNK func_02112de4();                            /* extern */
extern M2C_UNK data_02280a10;
extern M2C_UNK data_02280a14;

void func_021145bc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0) != 0x12) {
        return;
    }
    M2C_FIELD(&data_02280a10, s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 2);
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        func_02112de4();
    }
    func_020c5404(&data_02280a14);
}
