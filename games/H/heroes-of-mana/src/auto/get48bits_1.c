/* compiler: 1.2/sp3 */
#include "m2c.h"

u64 get48bits_1(u16 *p) {
    return (u64) *p << 32;
}
