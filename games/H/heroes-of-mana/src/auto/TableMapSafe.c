/* compiler: 1.2/sp3 */
#include "m2c.h"
void __msl_assertion_failed(void *, void *, s32, s32);
void ArrayMapBackwards(void *, s32, s32);
extern u8 data_ov123_020d9b90[];
extern u8 data_ov123_020d9b94[];
void TableMapSafe(s32 *p, s32 a, s32 b) {
    s32 i;
    if (a == 0) {
        __msl_assertion_failed(data_ov123_020d9b90, data_ov123_020d9b94, 0, 0xb6);
    }
    for (i = 0; i < p[1]; i++) {
        ArrayMapBackwards((void *) ((s32 *) p[0])[i], a, b);
    }
}
