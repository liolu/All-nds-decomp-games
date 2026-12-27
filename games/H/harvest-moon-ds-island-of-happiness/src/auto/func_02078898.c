#include "m2c.h"

s32 func_0201680c();                        /* extern */
M2C_UNK func_02079d98(); /* extern */
M2C_UNK func_0207caf4();                 /* extern */
extern u16 data_02107c30;
extern u16 data_02107c34;

void func_02078898(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x224) == 8) {
        func_02079d98(arg0, 0x37, 0, 0, -1, 0, -1);
    }
    func_0207caf4(arg0, func_0201680c(data_02107c34 - 0x80, data_02107c30 - 0x60));
}
