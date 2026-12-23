/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020893dc();                 /* extern */
extern void *data_020d3dc0;

s32 func_0208b10c(void) {
    func_020893dc(data_020d3dc0 + 4, 4);
    return M2C_FIELD(data_020d3dc0, s32 *, 4);
}
