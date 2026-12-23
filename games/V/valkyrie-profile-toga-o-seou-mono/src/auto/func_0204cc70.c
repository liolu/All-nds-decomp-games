#include "m2c.h"

M2C_UNK func_02060954(void **);                     /* extern */
M2C_UNK func_02060f24(void **);                     /* extern */
M2C_UNK func_02061480(void **);                     /* extern */
M2C_UNK func_0206290c();                            /* extern */
M2C_UNK func_02062a54();                            /* extern */
M2C_UNK func_02062bc8();                            /* extern */
extern void **data_020b8bc4;
extern void **data_020b8bc8;
extern void **data_020b8bcc;

void func_0204cc70(void) {
    M2C_FIELD(*data_020b8bc4, M2C_UNK(**)(), 0x60)(data_020b8bc4);
    func_02060954(data_020b8bc4);
    M2C_FIELD(*data_020b8bcc, M2C_UNK(**)(), 0x60)(data_020b8bcc);
    func_02060f24(data_020b8bcc);
    M2C_FIELD(*data_020b8bc8, M2C_UNK(**)(), 0x60)(data_020b8bc8);
    func_02061480(data_020b8bc8);
    func_0206290c();
    func_02062a54();
    func_02062bc8();
}
