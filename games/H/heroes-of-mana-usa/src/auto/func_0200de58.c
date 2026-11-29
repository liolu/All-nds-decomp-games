#include "m2c.h"

extern M2C_UNK data_0203863c;
extern M2C_UNK data_02038660;

s32 func_0200faf0(void);
void *func_0200de30(void);
s32 func_0200e280(void *arg0);
void func_0200e2cc(void *arg0);

void func_0200de58(void) {
    u8 *cur;
    u8 *next;
    u8 *info;

    info = (u8 *) &data_02038660;
    if (*(u32 *) ((u8 *) &data_0203863c + 4) != 0) {
        return;
    }
    if (*(u16 *) (info + 2) == 0) {
        if (func_0200faf0() != 0x12) {
            goto switch_thread;
        }
    }
    *(u16 *) (info + 0) = 1;
    return;

switch_thread:
    cur  = *(u8 **) *(u8 **) ((u8 *) &data_0203863c + 8);
    next = (u8 *) func_0200de30();
    if (cur == next || next == NULL) {
        return;
    }
    if (*(u32 *) (cur + 0x64) != 2) {
        if (func_0200e280(cur) != 0) {
            return;
        }
    }
    {
        void (*cb)(void *, void *) = *(void (**)(void *, void *))((u8 *) &data_0203863c);
        if (cb != NULL) {
            cb(cur, next);
        }
    }
    {
        void (*cb2)(void *, void *) = *(void (**)(void *, void *))(info + 0xC);
        if (cb2 != NULL) {
            cb2(cur, next);
        }
    }
    *(u8 **) ((u8 *) &data_0203863c + 0x28) = next;
    func_0200e2cc(next);
}
