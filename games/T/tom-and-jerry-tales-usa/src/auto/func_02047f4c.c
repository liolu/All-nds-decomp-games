#include "m2c.h"

void func_02052510(s32, s32, s32, s32);
void func_02052ac8(s32);
void func_02052c28(s32);
s32 func_02052c94(void);
extern s32 data_021aeed4[];
extern s32 data_021aef1c[];

void func_02047f4c(void) {
    s32 t;
    s32 r2;
    s32 *p = data_021aef1c;
    if (data_021aeed4[18] == 0) {
        return;
    }
    if (p[11] >= 0) {
        r2 = 1 << p[11];
    } else {
        r2 = 0;
    }
    func_02052510(p[9], p[10], r2, 0);
    t = func_02052c94();
    func_02052ac8(1);
    func_02052c28(t);
}
