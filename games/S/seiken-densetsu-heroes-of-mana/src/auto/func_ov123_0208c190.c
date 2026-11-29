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
void func_02023580(void *, void *, s32, s32);
B *func_ov123_02076020(s32, s32);
s32 func_ov123_02076090(s32);
s32 func_ov123_0208ccfc(u8 *, s32);
s32 func_ov123_0208c190(A *a, u8 *p, s32 n) {
    s32 cnt;
    s32 i;
    s32 r;
    cnt = func_ov123_02076090(a->h);
    for (i = 0; i < cnt; i++) {
        switch (func_ov123_02076020(a->h, i)->kind) {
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
                    r = func_ov123_0208ccfc(p, n);
                    if (r == -1) {
                        return 0;
                    }
                    p += r;
                    n -= r;
                }
                break;
            default:
                func_02023580(&data_ov123_020d7668, &data_ov123_020d7644, 0, 0x317);
                return 0;
        }
        if (n < 0) {
            return 0;
        }
    }
    return 1;
}
