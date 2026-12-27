/* compiler: 2.0/sp1p5  */
/* func_02141510 from harvest-moon-ds/src/auto/func_02141510.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef volatile u32 vu32;
static inline void waitDma(u32 ch) {
    vu32 *p = &((vu32 *) 0x040000B0)[ch * 3 + 2];
    while (*p & 0x80000000) {
    }
}
extern s32 func_02017dbc(void);
extern void func_02017dd0(s32);
void func_0201836c(u32 ch) {
    s32 e = func_02017dbc();
    waitDma(ch);
    if (ch == 0) {
        vu32 *p = &((vu32 *) 0x040000B0)[ch * 3];
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = 0x81400001;
    }
    func_02017dd0(e);
}
