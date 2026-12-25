/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 key;
    s32 f04;
    s32 a;
    s32 b;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1c;
} Entry206;

void func_0206a734(Entry206 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (arg1 == arg0[i].key) {
            arg0[i].a = arg2;
            arg0[i].b = arg3;
        }
    }
}
