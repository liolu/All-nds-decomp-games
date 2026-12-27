#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_0200bc5c();                     /* extern */
M2C_UNK func_0205a06c();                     /* extern */
extern void *data_0227254c;

void func_020a5c80(void) {
    func_0205a06c(0x13);
    M2C_FIELD(data_0227254c, s32 *, 0x14) = 1;
    func_0200bc5c(3);
    func_0200b150(1);
    func_0200b7f0(5, 2);
}
