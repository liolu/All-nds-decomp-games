#include "m2c.h"
typedef void (*F)(s32);
typedef struct {
    s8 pad[0xB4];
    F cb;
} O;
extern O **data_022c9d94;
void func_02143e7c(void);
void func_02142e08(void);
void func_02142dd0(s32 a) {
    O *o = *data_022c9d94;
    F f  = o->cb;
    if (f) {
        o->cb = 0;
        f(a);
        func_02143e7c();
    }
    func_02142e08();
}
