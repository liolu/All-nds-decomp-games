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
} data_021f86d8;
extern u8 data_021f86b8[];
extern void func_020c451c(u32, u32, u32, u32);
extern s32 func_020c49dc(void);
extern void func_020c4aac(s32);
extern void func_020c4a1c(s32);
extern s32 func_020c25d8(void *, void *, s32);
extern void func_020b7c60(s32);
extern void func_020b7c7c(s32);
extern void func_020b7bfc(s32);
extern void func_020c4310(s32, s32, s32, s32);
void func_020b8dec(void) {
    struct SndCtx *c = &data_021f86d8;
    s32 tag;
    s32 hasAlarm;
    if (c->a == 0) {
        return;
    }
    hasAlarm = c->sh >= 0;
    func_020c451c(c->t0, c->t1, hasAlarm ? 1 << c->sh : 0, 0);
    if (hasAlarm) {
        tag = func_020c49dc();
        func_020c4aac(1);
        func_020c4a1c(tag);
        while (func_020c25d8(data_021f86b8, ((void *) 0), 0) != 0) {
        }
    }
    if (c->t1 != 0) {
        func_020b7c60(c->t1);
    }
    if (c->lockCh != 0) {
        func_020b7c7c(c->lockCh);
    }
    if (hasAlarm) {
        func_020b7bfc(c->sh);
    }
    if (c->b == 1) {
        func_020c4310(0, 0, 0, 0);
    }
    c->a = 0;
}
