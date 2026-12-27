/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
typedef struct {
    u8 p[0xC];
    s16 st;
    u8 p2[0xA];
} E;
typedef struct {
    u8 p[0x5E64];
    E e[3];
} G;
extern G *data_021cba20;
void func_020f549c(void *);
void func_02103168(u8 *self) {
    E *e;
    *(s16 *) (self + 0x7A) = 1;
    e                      = (E *) ((u8 *) data_021cba20 + 0x5E64);
    if (e->st == 2 || e->st == 3) {
        *(s16 *) (self + 0x9C) = 0;
        *(s16 *) (self + 0x9E) = 0;
        func_020f549c(self);
        ((E *) ((u8 *) data_021cba20 + 0x5E64))->st = 0;
    }
    e = (E *) ((u8 *) data_021cba20 + 0x5E64) + 1;
    if (e->st == 2) {
        e->st = 0;
    }
    e = (E *) ((u8 *) data_021cba20 + 0x5E64) + 2;
    if (e->st == 2) {
        e->st = 0;
    }
}
