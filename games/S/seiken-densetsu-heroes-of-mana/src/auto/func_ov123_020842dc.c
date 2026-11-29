/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern void func_ov123_02086d00(s32 *, s32 *);
extern s32 func_ov123_020954c4(void);
extern void func_02023b94(s32, s32, s32);
extern void func_ov123_020830a0(void *);
extern void func_ov123_02082f68(void *, void *);
extern void func_ov123_02084cd8(void *, void *);
typedef struct {
    s32 a, b, c, d;
} Q;
s32 func_ov123_020842dc(u8 *arg0, s32 a1, s32 a2, Q *arg3) {
    u8 sp0[36];
    s32 t;
    func_ov123_02086d00(&a1, &a2);
    if (a2 > 0) {
        t                      = func_ov123_020954c4();
        *(s32 *) (arg0 + 0x38) = t;
        if (*(s32 *) (arg0 + 0x38) == 0) {
            return 1;
        }
        func_02023b94(*(s32 *) (arg0 + 0x38), a1, a2);
        *(s32 *) (arg0 + 0x3C) = a2;
    }
    if (arg3 != 0) {
        *(Q *) (arg0 + 0x28) = *arg3;
    }
    func_ov123_020830a0(sp0);
    func_ov123_02082f68(arg0 + 0x68, sp0);
    func_ov123_02084cd8(arg0, sp0);
    *(s32 *) (arg0 + 0xC) = 0;
    return 0;
}
