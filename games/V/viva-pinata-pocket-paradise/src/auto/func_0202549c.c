/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bf98();         /* extern */
extern M2C_UNK data_020bbf9c;
extern M2C_UNK data_020bc01c;

void func_0202549c(void) {
    func_0208bf98(0, &data_020bbf9c, 0xC0);
    M2C_FIELD(&data_020bc01c, s32 *, 0x40) = 0;
    M2C_FIELD(&data_020bc01c, s32 *, 0x44) = 0x1000;
}
