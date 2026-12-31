/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad_0[424];
    s32 unk_1A8;
    s32 unk_1AC;
} Obj59d;

s32 func_0205f6b4();
s32 func_0205f6a0();
s32 func_020597ec();
void func_02059054();
s32 func_0205948c();

void func_0205ea54(Obj59d *arg0, s32 arg1, s32 arg2) {
    s32 x;
    s32 y;

    x = arg1;
    y = arg2;
    if (func_0205f6b4(arg0, 0x40190) != 0) {
        if (func_0205f6a0(arg0, 8) != 0 && func_020597ec(arg0) == 0) {
            func_02059054(arg0, func_0205948c(arg0, -x, -y));
        }
        x = 0;
        y = 0;
    }
    if (func_0205f6b4(arg0, 0x208) != 0) {
        x = x / 2;
        y = y / 2;
    }
    arg0->unk_1A8 += x;
    arg0->unk_1AC += y;
}
