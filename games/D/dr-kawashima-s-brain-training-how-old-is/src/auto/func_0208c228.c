/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020079bc(u16, u8 *, s32);

void func_0208c228(u8 *arg0) {
    volatile u16 z = 0;

    func_020079bc(z, arg0 + 4, 0x18);
    *(s32 *) (arg0 + 0x4) = 0x1000;
    *(s32 *) (arg0 + 0x8) = 0x1000;
}
