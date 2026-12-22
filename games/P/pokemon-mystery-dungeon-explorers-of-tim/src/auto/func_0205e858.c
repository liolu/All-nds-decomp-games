#include "m2c.h"

M2C_UNK func_02002b88();                   /* extern */
M2C_UNK func_020601a4();                     /* extern */
extern u8 data_020a93e0;
extern M2C_UNK data_020a9468;

void func_0205e858(void) {
    if (data_020a93e0 != 0) {
        return;
    }
    func_02002b88(&data_020a9468);
    func_020601a4(1);
    data_020a93e0 = 1;
}
