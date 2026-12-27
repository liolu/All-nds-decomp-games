#include "m2c.h"
typedef void (*F)(s32);
typedef struct {
    s8 pad[0xB4];
    F cb;
} O;
extern O **data_022d0908;
void func_0212d350(void);
void func_0212c48c(void);
void func_0212c454(s32 a) {
    O *o = *data_022d0908;
    F f  = o->cb;
    if (f) {
        o->cb = 0;
        f(a);
        func_0212d350();
    }
    func_0212c48c();
}
