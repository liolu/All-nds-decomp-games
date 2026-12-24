/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_020d8460;
void func_02005568(void *);

void func_0200db80(s32 a, s32 b, s32 c) {
    u8 *r2;

    if (a != 0xB) {
        return;
    }
    if (c == 0) {
        return;
    }
    r2 = (u8 *) &data_020d8460;
    *(u32 *) (r2 + 0x34) &= ~0x20;
    func_02005568(*(void **) (r2 + 0xD0));
}
