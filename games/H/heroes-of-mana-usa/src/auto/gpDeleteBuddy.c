/* compiler: 1.2/sp3 */
#include "m2c.h"

void gpiSetErrorString(s32 *, s32);
s32 gpiDeleteBuddy(void **, s32);
extern u8 data_ov123_020d9c04[];

s32 gpDeleteBuddy(s32 *p, s32 a1) {
    s32 obj;

    if (p == NULL || *p == 0) {
        return 2;
    }
    obj = *p;
    if (*(s32 *) (obj + 0x108) != 0) {
        return 0;
    }
    if (*(s32 *) (obj + 0x1d8) == 4) {
        gpiSetErrorString(p, (s32) data_ov123_020d9c04);
        return 2;
    }
    obj = gpiDeleteBuddy((void **) p, a1);
    if (obj == 0) {
        return 0;
    }
    return obj;
}
