/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

f64 func_02114650(f64);

s32 func_020ae3e0(s32 x) {
    return (s32) (4096.0 * (180.0 * func_02114650(x / 4096.0) / 3.1415927f) / 360.0);
}
