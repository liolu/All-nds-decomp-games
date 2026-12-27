#include "m2c.h"

M2C_UNK func_02145a74();                            /* extern */
M2C_UNK func_02145b80(M2C_UNK, M2C_UNK *);          /* extern */
extern s32 data_022cc624;
extern M2C_UNK func_0214a59c;

void func_0214a570(void) {
    func_02145a74();
    func_02145b80(0xE, &func_0214a59c);
    data_022cc624 = 0;
}
