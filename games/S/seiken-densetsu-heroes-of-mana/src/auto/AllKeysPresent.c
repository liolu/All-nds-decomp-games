/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[8];
    s32 h;
} A;
typedef struct {
    s32 a;
    s32 kind;
} B;
extern u8 data_ov123_020d7668;
extern u8 data_ov123_020d7644;
void __msl_assertion_failed(void *, void *, s32, s32);
B *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 NTSLengthSB(u8 *, s32);
s32 AllKeysPresent(A *a, u8 *p, s32 n) {
    s32 cnt;
    s32 i;
    s32 r;
    cnt = ArrayLength(a->h);
    for (i = 0; i < cnt; i++) {
        switch (ArrayNth(a->h, i)->kind) {
            case 1:
                p += 1;
                n -= 1;
                break;
            case 2:
                p += 2;
                n -= 2;
                break;
            case 0:
                if (n < 1) {
                    return 0;
                }
                r = *p++;
                n--;
                if (r == 0xff) {
                    r = NTSLengthSB(p, n);
                    if (r == -1) {
                        return 0;
                    }
                    p += r;
                    n -= r;
                }
                break;
            default:
                __msl_assertion_failed(&data_ov123_020d7668, &data_ov123_020d7644, 0, 0x317);
                return 0;
        }
        if (n < 0) {
            return 0;
        }
    }
    return 1;
}
