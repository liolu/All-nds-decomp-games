/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02052124(void *a, s32 b, s32 c);
s32 func_020520e0(void *a, s32 b, s32 c);
s32 func_02051d30(void *a, s32 b, s32 c, s32 d, s32 e);
extern void *data_020b8b94;

s32 func_0205e920(void *arg0, s32 arg1, s32 arg2) {
    s32 scale;
    s32 mx;
    s32 my;
    s32 kind;
    s32 res;

    scale = arg2;
    if (*(s8 *) ((u8 *) arg0 + 0x3D) == -1) {
        mx = func_02052124(data_020b8b94, *(u8 *) ((u8 *) arg0 + 0x20), *(s32 *) ((u8 *) arg0 + 0x14));
        my = func_020520e0(data_020b8b94, *(u8 *) ((u8 *) arg0 + 0x20), *(s32 *) ((u8 *) arg0 + 0x14));
    } else {
        kind = *(s32 *) ((u8 *) arg0 + 0x24);
        if (kind != 3) {
            if (kind == 4) {
                scale = 0x200;
            }
        } else {
            scale = 0x20;
        }
        my = scale * *(s8 *) ((u8 *) arg0 + 0x3F);
        mx = scale * *(s8 *) ((u8 *) arg0 + 0x3E);
    }
    res = func_02051d30(data_020b8b94, *(u8 *) ((u8 *) arg0 + 0x20), *(s32 *) ((u8 *) arg0 + 0x14), my, mx);
    if (res != 0) {
        *(s32 *) ((u8 *) arg0 + 0x14) = 0;
        return 1;
    }
    return 0;
}
