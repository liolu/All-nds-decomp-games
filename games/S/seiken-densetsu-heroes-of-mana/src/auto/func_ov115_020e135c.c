#include "m2c.h"
typedef struct {
    u16 x, y, touch, valid;
} T;
void func_ov115_020dd9d4(void);
void func_0201677c(void);
s32 func_020166fc(T *);
void func_ov115_020e135c(void) {
    T t;
    do {
        func_ov115_020dd9d4();
        do {
            func_0201677c();
        } while (func_020166fc(&t) != 0);
    } while (t.touch != 1 || t.valid != 0);
}
