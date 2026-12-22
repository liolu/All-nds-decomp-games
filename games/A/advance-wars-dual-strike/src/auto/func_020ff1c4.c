/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff9f9c();                                /* extern */
M2C_UNK func_020229b4();                            /* extern */
M2C_UNK func_02022ae0(); /* extern */
extern M2C_UNK data_02139888;
extern void *data_022d621c;

void func_020ff1c4(M2C_UNK arg0, M2C_UNK arg1) {
    void *temp_r4;

    func_020229b4();
    temp_r4 = data_022d621c;
    func_02022ae0(&data_02139888, arg1, func_01ff9f9c(), arg0, M2C_FIELD(temp_r4, s32 *, 0x40),
                  M2C_FIELD(temp_r4, s32 *, 0x44), 0);
}
