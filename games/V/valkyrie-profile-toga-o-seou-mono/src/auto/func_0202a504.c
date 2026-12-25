/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0200760c(s32, s32, s32, s32);
void func_02007b7c(s32);
void func_02007d38(s32);
s32 func_02007da4(void);
extern s32 data_020b20b4[];
extern s32 data_020b20fc[];

void func_0202a504(void) {
    s32 t;
    s32 r2;
    s32 *p = data_020b20fc;
    if (data_020b20b4[18] == 0) {
        return;
    }
    if (p[11] >= 0) {
        r2 = 1 << p[11];
    } else {
        r2 = 0;
    }
    func_0200760c(p[9], p[10], r2, 0);
    t = func_02007da4();
    func_02007b7c(1);
    func_02007d38(t);
}
