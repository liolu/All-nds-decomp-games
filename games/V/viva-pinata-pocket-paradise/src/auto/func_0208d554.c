/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208aee4();                 /* extern */
extern void *data_020d5b00;

s32 func_0208d554(void) {
    func_0208aee4(data_020d5b00 + 4, 4);
    return M2C_FIELD(data_020d5b00, s32 *, 4);
}
