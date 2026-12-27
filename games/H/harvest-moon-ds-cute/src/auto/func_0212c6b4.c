#include "m2c.h"
extern struct {
    s32 a, b, c, d;
} data_022d090c;
s32 func_0212d350(void);
void func_0212d364(s32);
s32 func_0212c6b4(s32 v) {
    s32 e           = func_0212d350();
    s32 old         = data_022d090c.d;
    data_022d090c.d = v;
    func_0212d364(e);
    return old;
}
