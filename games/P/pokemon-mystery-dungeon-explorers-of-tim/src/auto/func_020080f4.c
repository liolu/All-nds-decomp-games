#include "m2c.h"

M2C_UNK func_02008840();                            /* extern */
M2C_UNK func_0200886c();                            /* extern */
M2C_UNK func_0200b3a0();           /* extern */
M2C_UNK func_02067cc0();                            /* extern */
extern M2C_UNK data_0208b308;
extern u8 data_020a5e50;

void func_020080f4(u8 arg0) {
    if (data_020a5e50 == arg0) {
        return;
    }
    func_0200b3a0(&data_0208b308, data_020a5e50, arg0);
    if (arg0 != 0) {
        if (arg0 == 0xFF) {
            func_02008840();
        }
    } else {
        func_0200886c();
        func_02067cc0();
        *(s32 *) 0x04001000 |= 0x10000;
    }
    data_020a5e50 = arg0;
}
