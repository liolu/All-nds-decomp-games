/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *ArrayNth(s32, s32);
s32 ArrayLength(s32);
extern s32 data_ov123_020dc37c;

s32 FindRequest(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;
    s32 *p;

    if (data_ov123_020dc37c == 0) {
        return -1;
    }
    for (i = 0; i < ArrayLength(data_ov123_020dc37c); i++) {
        p = ArrayNth(data_ov123_020dc37c, i);
        if (p[0] != arg0) {
            continue;
        }
        if (p[1] != arg1) {
            continue;
        }
        if (p[2] == arg2) {
            return i;
        }
    }
    return -1;
}
