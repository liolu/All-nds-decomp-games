#include "m2c.h"
typedef struct {
    u8 pad[0xA];
    u8 st;
    u8 pad2;
} E;
extern s8 *data_021cba20;
extern void func_02004b0c(void *, s32);
extern void func_020f5528(void *, s32, s32);
extern void func_020f549c(void *, s32);
extern void func_020f53ec(void *, s32);
typedef struct {
    s32 x0;
    s32 id;
    u8 pad[0x15];
    s8 f1d;
    u8 pad1[0x19];
    u8 f37;
    u8 pad3[0x1A];
    s16 h52;
    s16 h54;
} S;
s32 func_020e5d50(S *self) {
    E *e = &((E *) (data_021cba20 + 0x5A54))[self->id - 0x53];
    if (e->st > 4) {
        return 0;
    }
    if (e->st == 0) {
        e->st = 1;
        return 1;
    }
    if (e->st == 1) {
        func_02004b0c((u8 *) self + 0x10, 1);
        func_020f5528(self, 4, 2);
        e->st = 2;
        return 1;
    }
    if (e->st == 2) {
        if (self->f37 == 0) {
            func_020f549c(self, 0);
            func_020f53ec(self, 2);
            self->f1d = 1;
            self->h54 = 0x3C;
            self->h52 = 0x10;
            e->st     = 5;
        }
        return 1;
    }
    return 0;
}
