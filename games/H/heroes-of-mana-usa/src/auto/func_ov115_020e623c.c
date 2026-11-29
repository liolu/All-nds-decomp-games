#include "m2c.h"
typedef struct {
    u16 x, y, touch, valid;
} T;
void func_ov115_020e28b4(void);
void func_02015278(void);
s32 func_02015358(T *);
void func_ov115_020e623c(void) {
    T t;
    do {
        func_ov115_020e28b4();
        do {
            func_02015278();
        } while (func_02015358(&t) != 0);
    } while (t.touch != 1 || t.valid != 0);
}
