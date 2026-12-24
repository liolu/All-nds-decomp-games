#include "m2c.h"

M2C_UNK func_0202854c();                  /* extern */
M2C_UNK func_0207b738();                     /* extern */
M2C_UNK func_020c61a0();                            /* extern */
extern void *data_020ead08;

void func_02056b50(void) {
    u8 temp_r0;

    func_0207b738(0);
    temp_r0 = M2C_FIELD(data_020ead08, u8 *, 0x50);
    if (temp_r0 == 5) {
        func_0202854c(temp_r0, M2C_FIELD(data_020ead08, u8 *, 0x51), M2C_FIELD(data_020ead08, u8 *, 0x52));
        return;
    }
    func_020c61a0();
}
