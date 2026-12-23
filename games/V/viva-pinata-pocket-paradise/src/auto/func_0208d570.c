/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208aee4();                 /* extern */
extern void *data_020d5b00;

u16 func_0208d570(void) {
    func_0208aee4(data_020d5b00 + 8, 2);
    return M2C_FIELD(data_020d5b00, u16 *, 8);
}
