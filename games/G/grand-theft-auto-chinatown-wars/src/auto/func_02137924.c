/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02135d3c();                 /* extern */
extern void *data_021fb3a0;

u16 func_02137924(void) {
    func_02135d3c(data_021fb3a0 + 8, 2);
    return M2C_FIELD(data_021fb3a0, u16 *, 8);
}
