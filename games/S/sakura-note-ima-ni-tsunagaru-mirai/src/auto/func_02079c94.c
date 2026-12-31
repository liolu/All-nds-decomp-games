/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0207484c();
void func_02077b2c();
void _ZN12Cls_02073814D1Ev();
void _ZdlPv();
extern s32 data_020a4d10;

void *func_02079c94(void *arg0) {
    s32 j;
    s32 i;

    *(void **) arg0 = (void *) &data_020a4d10;
    func_0207484c(arg0);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 64; j++) {
            if (((u64 *) ((u8 *) arg0 + 0x4A0))[i] & (1 << j)) {
                func_02077b2c(i, j, 2);
            }
        }
    }
    _ZN12Cls_02073814D1Ev(arg0);
    _ZdlPv(arg0);
    return arg0;
}
