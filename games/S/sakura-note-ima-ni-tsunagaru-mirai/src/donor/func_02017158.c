/* compiler: 2.0/sp1p5  */
/* func_0200e4c4 from city-life-ds/src/auto/func_0200e4c4.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
extern s32 func_0200e9a4(void);
extern void func_0200e9b8(s32);
extern u16 func_0200d048(void *);
extern s32 func_0200cf90(u32);
extern void WaitByLoop(s32);
void func_02017158(u32 a, u32 *b) {
    while (1) {
        b[1] = func_0200e9a4();
        b[0] = func_0200d048((void *) 0x27fffe8) & 0x40;
        if (b[0] != 0) {
            return;
        }
        if (func_0200cf90(a) == 0) {
            return;
        }
        func_0200e9b8(b[1]);
        WaitByLoop(1);
    }
}
