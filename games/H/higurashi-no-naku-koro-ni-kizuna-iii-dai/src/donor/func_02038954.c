/* compiler: 2.0/sp1p5  */
/* func_020ba6f4 from simpsons-game/src/auto/func_020ba6f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203635c(void);
extern void func_02036368(void);
extern void func_02037f74(M2C_UNK);
extern void func_020388e8(M2C_UNK);
extern void func_020389c0(M2C_UNK);
extern void func_02038af0(M2C_UNK);
void func_02038954(s32 arg0) {
    s8 temp_r0;

    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))) > 0) {
        func_0203635c();
        func_020389c0(arg0);
        func_02036368();
    }
    temp_r0 = (*(s8 *) ((s8 *) (arg0) + (1)));
    if (temp_r0 == 2) {
        func_020388e8(arg0);
    } else if (temp_r0 == 1) {
        func_02037f74(arg0);
    }
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xAC))) <= 0) {
        return;
    }
    func_0203635c();
    func_02038af0(arg0);
    func_02036368();
}
