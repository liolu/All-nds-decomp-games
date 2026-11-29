#include "m2c.h"
void func_02015278(void);
s32 func_02015358(void *);
void func_020037e8(s32);
void func_ov116_020e22c4(void);
void func_ov116_020e42e4(void) {
    u16 sp[4];
    do {
        func_ov116_020e22c4();
        do {
            func_02015278();
        } while (func_02015358(sp) != 0);
    } while (sp[2] == 1);
    do {
        func_ov116_020e22c4();
        do {
            func_02015278();
        } while (func_02015358(sp) != 0);
    } while (!(sp[2] == 1 && sp[3] == 0));
    func_020037e8(0x66);
}
