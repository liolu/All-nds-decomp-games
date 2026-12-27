#include "m2c.h"
extern struct {
    s32 a, b, c, d;
} data_022c9d98;
s32 func_02143e7c(void);
void func_02143e90(s32);
s32 func_021430e0(s32 v) {
    s32 e           = func_02143e7c();
    s32 old         = data_022c9d98.d;
    data_022c9d98.d = v;
    func_02143e90(e);
    return old;
}
