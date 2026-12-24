/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();                         /* extern */
u16 func_02019340();                             /* extern */
extern M2C_UNK data_021714a0;

u16 func_02019324(void) {
    func_020187cc(1);
    M2C_FIELD(&data_021714a0, u16 *, 0x1A) = func_02019340(M2C_FIELD(&data_021714a0, u16 *, 0xC));
    return M2C_FIELD(&data_021714a0, u16 *, 0x1A);
}
