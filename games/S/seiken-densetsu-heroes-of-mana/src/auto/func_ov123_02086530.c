/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 w0;
    u8 type;
    u16 port;
    u32 addr;
} PK;

extern void func_ov123_02086d00(s32 *, s32 *);
extern s32 func_ov123_02076f20(s32);
extern s32 func_ov123_02076bf8(s32, s32, s32, s32, void *, s32);
extern s32 func_ov123_02076b4c(s32);
extern s32 func_ov123_020850d8(void *, s32, s32);
extern void func_ov123_02086414(void *);
extern s32 func_ov123_02086c60(void *, s32, s32);
extern s32 func_ov123_020835c0(void *, s32, s32, s32, s32, s32, s32, s32);

s32 func_ov123_02086530(void *obj, s32 a, s32 b, s32 c, s32 d) {
    PK pk;
    u32 *q;
    s32 r;

    func_ov123_02086d00(&c, &d);
    if (func_ov123_02076f20(*(s32 *) obj) == 0) {
        return 1;
    }
    q       = (u32 *) &pk;
    q[0]    = 0;
    q[1]    = 0;
    pk.type = 2;
    pk.port = (u8) (b >> 8) | ((b << 8) & 0xFF00);
    pk.addr = a;
    if (func_ov123_02076bf8(*(s32 *) obj, c, d, 0, &pk, 8) == -1) {
        r = func_ov123_02076b4c(*(s32 *) obj);
        if (r == -15) {
            if (func_ov123_020850d8(obj, a, b) == 0) {
                return 0;
            }
        } else if (r == -42 || r == -6) {
            return 1;
        } else if (r != -35) {
            func_ov123_02086414(obj);
            return 0;
        }
    } else {
        if (*(s32 *) ((u8 *) obj + 0x28) != 0 &&
            func_ov123_020835c0(obj, func_ov123_02086c60(obj, a, b), a, b, 0, c, d, 1) == 0) {
            return 0;
        }
    }
    return 1;
}
