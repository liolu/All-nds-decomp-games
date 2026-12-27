/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02024b90();                            /* extern */
extern void *data_ov000_0208ed3c;

void func_ov000_02082b34(void) {
    if ((M2C_FIELD(data_ov000_0208ed3c, u16 *, 0) == 4) &&
        (M2C_FIELD(data_ov000_0208ed3c, u16 *, 2) == M2C_FIELD(data_ov000_0208ed3c, u16 *, 0xC))) {
        func_02024b90();
    }
}
