#include "m2c.h"

M2C_UNK func_020c6858(); /* extern */
M2C_UNK func_020c68c4();                      /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
extern void *data_02280a0c;
extern M2C_UNK func_02112e58;

void func_02112de4(void) {
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    func_020c68c4(data_02280a0c + 0x22CC);
    if (M2C_FIELD(data_02280a0c, s32 *, 0x2260) == 9) {
        func_020c6858(data_02280a0c + 0x22CC, 0x022F5341, 0, &func_02112e58, 0);
    }
    func_020c6abc(temp_r4);
}
