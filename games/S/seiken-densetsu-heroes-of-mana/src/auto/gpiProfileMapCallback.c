/* compiler: 1.2/sp3 */
#include "m2c.h"

void gpiProfileMapCallback(s32 profile, void *data) {
    M2C_FIELD(data, s32(**)(s32, s32, s32), 4)(M2C_FIELD(data, s32 *, 0), profile, M2C_FIELD(data, s32 *, 8));
}
