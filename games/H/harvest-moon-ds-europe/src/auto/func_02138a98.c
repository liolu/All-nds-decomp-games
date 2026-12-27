#include "m2c.h"
extern struct {
    s32 a, b, c, d;
} data_022bf198;
s32 func_02139834(void);
void func_02139848(s32);
s32 func_02138a98(s32 v) {
    s32 e           = func_02139834();
    s32 old         = data_022bf198.d;
    data_022bf198.d = v;
    func_02139848(e);
    return old;
}
