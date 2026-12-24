/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021371bc();          /* extern */
M2C_UNK func_02137218(); /* extern */
extern M2C_UNK data_021714a0;
extern M2C_UNK func_02016614;

void func_020166d8(void) {
    M2C_FIELD(&data_021714a0, u8 *, 9) = (u8) M2C_FIELD(&data_021714a0, u8 *, 0xB);
    func_02137218(1, 0x6646, 0x6646, &func_02016614, 0);
    func_021371bc(0, 0, 2, 0);
}
