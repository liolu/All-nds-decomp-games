/* compiler: 2.0/sp1p5  */
/* func_020c57d4 from simpsons-game/src/auto/func_020c57d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
extern void func_020423c4(void);
extern s32 data_0210cbd8;
void func_020450c4(void) {
    if (data_0210cbd8 == 1) {
        func_020423c4();
    }
    data_0210cbd8 -= 1;
}
