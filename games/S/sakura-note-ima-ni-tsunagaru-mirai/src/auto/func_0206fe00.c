/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u8 data_020940d0[];
extern u8 data_0209486c[];
extern u8 data_021c0570[];

s32 func_02040d20(void *p);
s32 func_02008a40(s32 a, void *b, void *c, s32 d);
s32 func_0206603c(void);
s32 func_0206fd94(void *a, s32 b);
void func_0207029c(void *a);

s32 func_0206fe00(void *arg0) {
    s32 r;

    r = func_02040d20(data_021c0570);
    if (r != 0) {
        if (r != 0) {
            r = func_02008a40(r, data_020940d0, data_0209486c, -1);
        }
        if (r != 0) {
            return func_0206fd94(arg0, func_0206603c());
        }
    } else {
        *(s32 *) ((u8 *) arg0 + 0x18) = 0;
        *(s32 *) ((u8 *) arg0 + 0x1C) = 1;
        func_0207029c(arg0);
    }
    return 1;
}
