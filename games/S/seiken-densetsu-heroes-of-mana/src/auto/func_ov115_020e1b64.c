#include "m2c.h"

void *func_0200ae20(void);
void *func_0200ab60(void);
void *func_0200ae00(void);
void *func_0200ab40(void);
void *func_0200ad20(void);
void *func_0200aa94(void);
void *func_0200aca0(void);
void *func_0200aa4c(void);

void func_ov115_020e1b64(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *base;
    u16 *p;
    s32 val;
    s32 col;
    s32 row;

    if (arg2 == 0) {
        return;
    }
    if (!(arg5 & 2)) {
        if (!(arg5 & 1)) {
            base = func_0200ae20();
            func_0200ab60();
        } else {
            base = func_0200ae00();
            func_0200ab40();
        }
    } else {
        if (!(arg5 & 1)) {
            base = func_0200ad20();
            func_0200aa94();
        } else {
            base = func_0200aca0();
            func_0200aa4c();
        }
        if (arg5 & 4) {
            base += 0x800;
        }
    }
    if (arg5 & 8) {
        base = (u8 *) 0x06810000;
    }
    p   = (u16 *) base + (arg0 + (arg1 << 5));
    val = !(arg4 & 1) ? 0 : 0x89;
    row = 0;
    if (arg3 <= 0) {
        return;
    }
    do {
        col = 0;
        if (arg2 > 0) {
            do {
                p[col] = (u16) val;
                col++;
            } while (col < arg2);
        }
        row++;
        p += 0x20;
    } while (row < arg3);
}
