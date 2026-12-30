/* compiler: 1.2/sp3 */
#include "m2c.h"

s64 _s32_div_f(s32);

s32 gpiProfilesTableHash(s32 *profile) {
    return _s32_div_f(*profile) >> 32;
}
