#include "m2c.h"
typedef struct {
    u8 pad[8];
    u8 b8;
    u8 b9;
    u8 pad2[6];
    u8 sub[0x60];
} E;
void func_02006384(void *, s32);
void func_020ffcb4(E **, s32, s32);
void func_020ffa74(E **, s32);
void func_020ffa3c(E **, s32);
s32 func_021222b8(s32, s32);
void func_020ff994(E **arg0, s32 arg1) {
    s32 i;
    func_020ffa74(arg0, 1);
    func_020ffa3c(arg0, 0);
    for (i = 1; i < 0x34; i++) {
        E *e  = arg0[i];
        e->b8 = 0;
        e->b9 = 0;
        func_02006384(e->sub, 0);
    }
    func_020ffcb4(arg0, func_021222b8(arg1, 1), 1);
}
