/* compiler: 1.2/sp3  */
/* func_020222c4 from atama-de-do-kotencotenco/src/donor/func_020222c4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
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
} data_021fbb98;
extern u8 data_021fbb78[];
extern void func_020c63d8(u32, u32, u32, u32);
extern s32 func_020c6898(void);
extern void func_020c6968(s32);
extern void func_020c68d8(s32);
extern s32 func_020c4390(void *, void *, s32);
extern void func_020b9a18(s32);
extern void func_020b9a34(s32);
extern void func_020b99b4(s32);
extern void func_020c61cc(s32, s32, s32, s32);
void func_020baba4(void) {
    struct SndCtx *c = &data_021fbb98;
    s32 tag;
    s32 hasAlarm;
    if (c->a == 0) {
        return;
    }
    hasAlarm = c->sh >= 0;
    func_020c63d8(c->t0, c->t1, hasAlarm ? 1 << c->sh : 0, 0);
    if (hasAlarm) {
        tag = func_020c6898();
        func_020c6968(1);
        func_020c68d8(tag);
        while (func_020c4390(data_021fbb78, ((void *) 0), 0) != 0) {
        }
    }
    if (c->t1 != 0) {
        func_020b9a18(c->t1);
    }
    if (c->lockCh != 0) {
        func_020b9a34(c->lockCh);
    }
    if (hasAlarm) {
        func_020b99b4(c->sh);
    }
    if (c->b == 1) {
        func_020c61cc(0, 0, 0, 0);
    }
    c->a = 0;
}
