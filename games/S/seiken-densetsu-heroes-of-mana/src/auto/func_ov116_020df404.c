#include "m2c.h"
void func_0201677c(void);
s32 func_020166fc(void *);
void func_020037e8(s32);
void func_ov116_020dd3e4(void);
void func_ov116_020df404(void) {
    u16 sp[4];
    do {
        func_ov116_020dd3e4();
        do {
            func_0201677c();
        } while (func_020166fc(sp) != 0);
    } while (sp[2] == 1);
    do {
        func_ov116_020dd3e4();
        do {
            func_0201677c();
        } while (func_020166fc(sp) != 0);
    } while (!(sp[2] == 1 && sp[3] == 0));
    func_020037e8(0x66);
}
