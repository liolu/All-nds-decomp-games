#include "m2c.h"

M2C_UNK func_0200b7f0();            /* extern */
M2C_UNK func_0200d42c();                     /* extern */
u8 *func_0200d43c();                                /* extern */
M2C_UNK func_02011a48();                          /* extern */
extern s16 data_021762c6;

void func_02011758(M2C_UNK arg0) {
    if (data_021762c6 != 0x10) {
        return;
    }
    data_021762c6 = 0x27;
    func_0200b7f0(5, 8);
    func_0200d42c(arg0);
    func_02011a48(*func_0200d43c());
}
