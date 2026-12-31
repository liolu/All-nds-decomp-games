/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02031348(void *a, s32 b);
s32 func_02031400(s32 a);
s32 func_020313a4(void *a, s32 b);
s32 func_0203141c(s32 a);
s32 func_01ffebd8(void *a);

void func_020451c0(u8 *arg0, s32 arg1, void *arg2) {
    s32 r;

    if (arg1 != 0) {
        r = func_02031400(func_02031348(arg2, 0x10));
        if (r == 0) {
            return;
        }
        do {
            r = func_02031400(func_01ffebd8(*(void **) (arg0 + 0x84)));
        } while (r != 0);
    } else {
        r = func_0203141c(func_020313a4(arg2, 0x10));
        if (r == 0) {
            return;
        }
        do {
            r = func_0203141c(func_01ffebd8(*(void **) (arg0 + 0x84)));
        } while (r != 0);
    }
}
