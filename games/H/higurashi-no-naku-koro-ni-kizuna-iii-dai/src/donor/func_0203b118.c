/* compiler: 2.0/sp1p5  */
/* func_020bcdb0 from simpsons-game/src/auto/func_020bcdb0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02038c78(M2C_UNK);
extern void func_02038cb0(M2C_UNK, M2C_UNK);
extern M2C_UNK func_02038d48(M2C_UNK);
extern void func_02039350(M2C_UNK, M2C_UNK);
extern void func_02039524(M2C_UNK, M2C_UNK);
void func_0203b118(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (4)));
    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (8)));
    if ((temp_r4 != 0) && (temp_r0 != 0)) {
        temp_r0_2 = func_02038d48(temp_r0);
        if ((*(s8 *) ((s8 *) (arg0) + (2))) == 4) {
            func_02039524((*(s32 *) ((s8 *) (arg0) + (8))), 0x7FFFFFFF);
            return;
        }
        if ((*(s8 *) ((s8 *) (arg0) + (0x6C))) == 0) {
            if (func_02038c78((*(s32 *) ((s8 *) (arg0) + (4)))) >= (s32) (*(s32 *) ((s8 *) (arg0) + (0xC0)))) {
                func_02038cb0((*(s32 *) ((s8 *) (arg0) + (4))), -1);
            }
            func_02039524((*(s32 *) ((s8 *) (arg0) + (8))), 0x7FFFFFFF);
            return;
        }
        func_02039350(temp_r4, (s32) (temp_r0_2 + ((u32) (temp_r0_2 >> 0xA) >> 0x15)) >> 0xB);
    }
}
