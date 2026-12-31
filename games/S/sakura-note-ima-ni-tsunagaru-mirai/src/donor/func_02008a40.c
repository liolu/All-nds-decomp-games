/* compiler: 2.0/sp1p5  */
/* func_0200beec from disgaea-ds/src/auto/func_0200beec.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_02008810(void *, s32, void *);
typedef struct {
    s32 p0;
    s32 p4;
    s32 p8;
    s32 pC;
    u8 b10;
    u8 b11;
    u8 b12;
    s32 p14;
    u8 b18;
    u8 b19;
    s32 p1C;
    u8 b20;
    u8 b21;
} Loc;
s32 func_02008a40(s32 *arg0, s32 arg1, s32 arg2) {
    Loc l;
    u8 *temp_lr;
    temp_lr = (u8 *) (*arg0) - 8;
    if (*(s32 *) (temp_lr + 4) == 0) {
        return 0;
    }
    l.p8  = arg2;
    l.p0  = (s32) arg0;
    l.p4  = arg1;
    l.pC  = 0;
    l.b10 = 0;
    l.b11 = 0;
    l.b12 = 0;
    l.p14 = 0;
    l.b18 = 0;
    l.b19 = 0;
    l.p1C = 0;
    l.b20 = 0;
    l.b21 = 1;
    func_02008810((u8 *) arg0 + *(s32 *) temp_lr, *(s32 *) (temp_lr + 4), &l.p0);
    if (l.p14 != 0 && l.b18 != 0 && l.b19 == 0) {
        return l.p14;
    }
    if (l.pC != 0 && l.b10 != 0 && l.b12 != 0 && l.b11 == 0) {
        return l.pC;
    }
    return 0;
}
