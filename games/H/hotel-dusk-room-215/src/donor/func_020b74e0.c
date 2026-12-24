/* compiler: 1.2/sp3  */
/* func_02024a34 from atama-de-do-kotencotenco/src/donor/func_02024a34.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
extern void *func_020b763c(u32, u32, u32);
void *func_020b74e0(u32 a0, u32 a1, u32 a2) {
    u32 s;
    u32 e;

    e = (a1 + a0) & ~3;
    s = (a0 + 3) & ~3;
    if (s > e || e - s < 0x30) {
        return 0;
    }
    return func_020b763c(s, e, a2);
}
