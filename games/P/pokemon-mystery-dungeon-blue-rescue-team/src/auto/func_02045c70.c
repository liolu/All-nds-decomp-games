/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e05d0;

s16 func_02045c70(void) {
    return M2C_FIELD((data_020e05d0 + ((M2C_FIELD(data_020e05d0, s16 *, 0x374) +
                                        (M2C_FIELD(data_020e05d0, s16 *, 0x37A) * M2C_FIELD(data_020e05d0, s16 *, 0x378))) *
                                       2)),
                     s16 *, 0xC);
}
