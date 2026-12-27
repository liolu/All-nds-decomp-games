#include "m2c.h"
extern s8 data_02157c90[];
extern u8 *data_021c0e20;
s32 func_02122640(s32);
void func_02122568(s32 i) {
    u8 *p = data_021c0e20;
    s16 v = p[0xD] + func_02122640(data_02157c90[i]);
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
