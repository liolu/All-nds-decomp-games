/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056470();                 /* extern */
extern void *data_020b4c60;

u16 func_0205800c(void) {
    func_02056470(data_020b4c60 + 8, 2);
    return M2C_FIELD(data_020b4c60, u16 *, 8);
}
