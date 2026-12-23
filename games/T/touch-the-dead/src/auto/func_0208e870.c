/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208b434();                            /* extern */
M2C_UNK func_0208b4e8();              /* extern */
extern M2C_UNK data_020d4880;
extern M2C_UNK func_0208e890;

void func_0208e870(void) {
    func_0208b434();
    func_0208b4e8(0xE, &func_0208e890);
    M2C_FIELD(&data_020d4880, s32 *, 4) = 0;
}
