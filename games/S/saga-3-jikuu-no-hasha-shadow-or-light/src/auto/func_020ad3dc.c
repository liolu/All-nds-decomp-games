/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s16 func_020ad3dc(void *arg0) {
    return (s16) (M2C_FIELD(arg0, s16 *, 8) - M2C_FIELD(arg0, s16 *, 4));
}
