#include "m2c.h"
typedef void (*F)(s32);
typedef struct {
    s8 pad[0xB4];
    F cb;
} O;
extern O **data_022bf194;
void func_02139834(void);
void func_021387c0(void);
void func_02138788(s32 a) {
    O *o = *data_022bf194;
    F f  = o->cb;
    if (f) {
        o->cb = 0;
        f(a);
        func_02139834();
    }
    func_021387c0();
}
