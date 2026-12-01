#include "m2c.h"

typedef struct E {
    u8 pad[0x4c];
    s32 a;
    s32 b;
    u8 pad2[0xa14 - 0x54];
} E;

s32 func_02058590(void);
void func_020011cc(void);
void func_02054f5c(void *);
void func_02054c34(void *);
s32 func_02054f14(void *, void *);
void func_020550a0(void *, void *, s32);
void func_020550b0(void *, s32, s32);
extern u8 data_0206d208;

void func_020364e0(void *arg0, E *arg1) {
    s32 i;
    E *p;
    if (func_02058590() != 0) {
        func_020011cc();
    }
    if (*(s32 *) ((u8 *) arg1 + 0x48) != 0) {
        func_02054f5c(arg1);
        *(s32 *) ((u8 *) arg1 + 0x48) = 0;
    }
    func_02054c34(arg1);
    if (func_02054f14(arg1, arg0) == 0) {
        func_02054f14(arg1, &data_0206d208);
    }
    func_020550b0(arg1, 0, 0);
    func_020550a0(arg1, (u8 *) arg1 + 0x1E88, 0x18);
    i = 0;
    p = arg1;
    do {
        p->a = -1;
        i += 1;
        p->b = 0;
        p++;
    } while (i < 3);
    func_020550b0(arg1, 0x18, 0);
    func_020550a0(arg1, (u8 *) arg1 + 0x1EA0, *(s32 *) ((u8 *) arg1 + 0x1E90));
    *(s32 *) ((u8 *) arg1 + 0x48) = 1;
}
