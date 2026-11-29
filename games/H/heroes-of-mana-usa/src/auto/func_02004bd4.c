/* compiler: 1.2/sp3 */
#include "m2c.h"
extern struct SndCtx {
    s32 a;
    s32 b;
    s32 c;
    u32 buf0;
    u32 buf1;
    u32 size;
    s32 g;
    s32 h;
    s32 lockCh;
    u32 t0;
    u32 t1;
    s32 sh;
} data_020371b0;
extern u8 data_02037170[];
void func_02010790(u32, u32, u32, u32);
s32 func_02010f14(void);
void func_02010d48(s32);
void func_02010ea8(s32);
s32 func_0200e3ec(void *, void *, s32);
void func_02003d08(s32);
void func_02003d24(s32);
void func_02003ce8(s32);
void func_02010948(s32, s32, s32, s32);

void func_02004bd4(void) {
    struct SndCtx *c = &data_020371b0;
    s32 tag;
    s32 hasAlarm;
    if (c->a == 0) {
        return;
    }
    hasAlarm = c->sh >= 0;
    func_02010790(c->t0, c->t1, hasAlarm ? 1 << c->sh : 0, 0);
    if (hasAlarm) {
        tag = func_02010f14();
        func_02010d48(1);
        func_02010ea8(tag);
        while (func_0200e3ec(data_02037170, NULL, 0) != 0) {
        }
    }
    if (c->t1 != 0) {
        func_02003d08(c->t1);
    }
    if (c->lockCh != 0) {
        func_02003d24(c->lockCh);
    }
    if (hasAlarm) {
        func_02003ce8(c->sh);
    }
    if (c->b == 1) {
        func_02010948(0, 0, 0, 0);
    }
    c->a = 0;
}
