/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_020a0bf4(void *s);
s32 func_020a0898(void *s, void *tbl);
void func_020a0790(void *s, s32 p, s32 n);
void func_020a084c(void *s);
void func_020a0724(void *s, s32 a, s32 b);
void func_0209e000(s32 p, s32 q);
extern M2C_UNK data_020cce60;
extern M2C_UNK data_020cce6c;
extern M2C_UNK data_020cce78;

void func_0200366c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 i;
    s32 sum;
    s32 n;
    s32 sp0[18];

    func_020a0bf4(sp0);
    if (func_020a0898(sp0, &data_020cce60) == 0) {
        return;
    }
    func_020a0790(sp0, arg3, arg0 * 2);
    func_020a084c(sp0);
    n   = arg0 - 1;
    sum = 0;
    i   = 0;
    if (n > 0) {
        do {
            sum += ((u16 *) arg3)[i];
            i += 1;
        } while (i < n);
    }
    if (func_020a0898(sp0, &data_020cce6c) == 0) {
        return;
    }
    func_020a0724(sp0, sum, 0);
    func_020a0790(sp0, arg3, ((u16 *) arg3)[n]);
    func_020a084c(sp0);
    func_0209e000(arg3, arg2);
    if (func_020a0898(sp0, &data_020cce78) == 0) {
        return;
    }
    func_020a0724(sp0, n << 5, 0);
    func_020a0790(sp0, arg1, 0x20);
    func_020a084c(sp0);
}
