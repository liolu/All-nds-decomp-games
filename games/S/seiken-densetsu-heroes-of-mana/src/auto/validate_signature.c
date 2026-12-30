/* compiler: 1.2/sp2p3 */
/* near start: 3 diffs with profile "1.2/sp2p3" */
#include "m2c.h"

typedef struct {
    s32 pad0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
} B;

extern u8 *(*data_ov123_020da6c4)(s32);
extern void (*data_ov123_020da6f0)(u8 *);

void CPSi_big_from_char(u8 *, s32, s32, s32);
s32 enter_computebound(void);
void CPSi_big_power(u8 *, u8 *, u8 *, s32, u8 *);
void exit_computebound(s32);
void CPSi_char_from_big(u8 *, u8 *, s32, s32);
s32 memcmp(u8 *, u8 *, s32);

s32 validate_signature(u8 *a, B *b) {
    u8 *p6;
    u8 *p5;
    u8 *p10;
    u8 *p9;
    s32 n;
    s32 saved;
    s32 res;
    s32 len;
    s32 i;
    s32 j;

    if (*(s32 *) (a + 0x5A4) == 0 || *(s32 *) (a + 0x5A8) == 0 || b->f10 == 0 || b->fc == 0 || b->f8 == 0 || b->f4 == 0) {
        return 2;
    }
    n  = (b->f4 * 2) / 2;
    p6 = data_ov123_020da6c4(n * 8);
    if (p6 == 0) {
        return 2;
    }
    p5  = p6 + n * 2;
    p10 = p5 + n * 2;
    p9  = p10 + n * 2;
    CPSi_big_from_char(p5, *(s32 *) (a + 0x5A4), *(s32 *) (a + 0x5A8), n);
    CPSi_big_from_char(p10, b->f10, b->fc, n);
    CPSi_big_from_char(p9, b->f8, b->f4, n);
    saved = enter_computebound();
    CPSi_big_power(p6, p5, p10, n, p9);
    exit_computebound(saved);
    CPSi_char_from_big(p5, p6, b->f4, n);
    res = 0;
    if (p6[n * 2] != 0 || p5[1] != 1) {
        res = 2;
    } else {
        len = b->f4;
        i   = 2;
        if (i < len) {
            do {
                if (p5[i] != 0xFF) {
                    break;
                }
                i++;
            } while (i < len);
        }
        j = i + 1;
        if (j >= len || p5[i] != 0 || p5[j] != 0x30 ||
            memcmp(a + 0x468, p5 + len - *(s32 *) (a + 0x47C), *(s32 *) (a + 0x47C)) != 0) {
            res = 2;
        }
    }
    data_ov123_020da6f0(p6);
    return res;
}
