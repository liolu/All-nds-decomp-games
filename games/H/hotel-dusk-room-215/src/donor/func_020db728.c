/* compiler: 2.0/sp1p5  */
/* func_0203b6e4 from battle-of-giants-dinosaurs/src/auto/func_0203b6e4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 a, b, c, d, e, f;
} S;
extern u8 *func_020da3e0(u8 *, s32 *);
extern u8 *func_020da46c(u8 *, s32 *);
extern void func_020da55c(s32, S *);
extern void func_020daa08(void *, S *, void *);
extern s32 func_020db2b8(void *, S *);
extern u8 *func_020db4f0(void *, S *, s32 *);
extern void func_020db6cc(void *, s32, s32);
extern void func_020dbc50(void);
extern void func_020dbe94(void *, S *);
extern void func_020dbf84(void *, S *, s32);
void func_020db728(u8 *arg0) {
    s32 spC;
    s32 sp8;
    volatile s32 sp4;
    s32 sp0;
    S s;
    s32 temp_r0;
    u8 *temp_r4;

    func_020da55c(*(s32 *) (arg0 + 0x10), &s);
    if (s.b == 0) {
        func_020dbc50();
    }
    func_020dbe94(arg0, &s);
    if (*(s32 *) arg0 != 0) {
        *(s32 *) (arg0 + 0xC) = 0;
    } else {
        temp_r0               = func_020db2b8(arg0, &s);
        *(s32 *) (arg0 + 0xC) = temp_r0;
        if (temp_r0 == 0) {
            func_020dbc50();
        }
    }
    temp_r4 = func_020db4f0(arg0, &s, &sp0);
    sp4     = temp_r4[1] | (temp_r4[2] << 8) | (temp_r4[3] << 0x10) | (temp_r4[4] << 0x18);
    func_020da3e0(func_020da46c(temp_r4 + 5, &sp8), &spC);
    func_020daa08(arg0, &s, temp_r4);
    func_020db6cc(arg0, spC, sp0);
    func_020dbf84(arg0, &s, s.a + sp8);
}
