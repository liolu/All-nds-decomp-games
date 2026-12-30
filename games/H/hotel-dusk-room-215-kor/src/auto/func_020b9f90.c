#include "m2c.h"

void func_020c3f7c(s32, s32, s32, s32);
void func_020c4468(s32);
void func_020c4624(s32);
s32 func_020c4690(void);
extern s32 data_021f8af4[];
extern s32 data_021f8b3c[];

void func_020b9f90(void) {
    s32 t;
    s32 r2;
    s32 *p = data_021f8b3c;
    if (data_021f8af4[18] == 0) {
        return;
    }
    if (p[11] >= 0) {
        r2 = 1 << p[11];
    } else {
        r2 = 0;
    }
    func_020c3f7c(p[9], p[10], r2, 0);
    t = func_020c4690();
    func_020c4468(1);
    func_020c4624(t);
}
