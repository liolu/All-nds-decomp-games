/* compiler: 2.0/sp1p5  */
/* func_020bcbc8 from simpsons-game/src/auto/func_020bcbc8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02038c88(M2C_UNK, M2C_UNK);
extern void func_02038ca4(M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02038cb0(M2C_UNK, M2C_UNK);
extern void func_02038cb8(M2C_UNK, M2C_UNK);
extern void func_02038cc0(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02038d38(M2C_UNK);
extern M2C_UNK func_02038d48(M2C_UNK);
extern M2C_UNK func_02038d64(M2C_UNK);
extern void func_02038e24(M2C_UNK);
extern void func_0203afb4(M2C_UNK);
void func_0203af30(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r7 = (*(s32 *) ((s8 *) (arg0) + (4)));
    temp_r6 = func_02038d38(temp_r7);
    temp_r5 = func_02038d48(temp_r7);
    temp_r4 = func_02038d64(temp_r7);
    func_02038e24(temp_r7);
    func_02038cb8(temp_r7, 0);
    temp_r1                             = temp_r4 - temp_r6;
    (*(s32 *) ((s8 *) (arg0) + (0x90))) = temp_r1;
    func_02038cb0(temp_r7, temp_r1);
    func_02038cc0(temp_r7, temp_r5);
    func_02038c88(temp_r7, temp_r6);
    func_02038ca4(temp_r7, (s32) func_0203afb4, arg0);
}
