/* compiler: 2.0/sp1p5  */
/* func_020c5660 from simpsons-game/src/auto/func_020c5660.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern void func_02044ef4(void);
extern s32 data_0210cbc0;
void func_02044ec4(void) {
    if (data_0210cbc0 == 0) {
        func_02044ef4();
    }
    data_0210cbc0 += 1;
}
