/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x10];
    s32 v;
} R;
R *func_ov123_0206cd24(void *, s32, s32);
s32 func_ov123_0206cbe4(s32, R *);
extern u8 func_ov123_0206fce4[];
s32 func_ov123_0206fd54(s32 arg0, s32 arg1) {
    R *r = func_ov123_0206cd24(func_ov123_0206fce4, arg0, 1);
    if (r == NULL) {
        return -0x21;
    }
    r->v = arg1;
    return func_ov123_0206cbe4(arg0, r);
}
