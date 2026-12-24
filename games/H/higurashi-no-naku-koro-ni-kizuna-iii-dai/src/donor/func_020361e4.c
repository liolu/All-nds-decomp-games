/* compiler: 2.0/sp1p5  */
/* func_020b80e4 from simpsons-game/src/auto/func_020b80e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02035f94(M2C_UNK);
extern void func_02036104(M2C_UNK);
extern M2C_UNK func_0203be14(M2C_UNK);
extern void func_0203bed0(M2C_UNK);
extern void func_0203bf00(M2C_UNK);
void func_020361e4(s32 arg0) {
    if (((*(s32 *) ((s8 *) (arg0) + (4))) == 1) && (func_0203be14((*(s32 *) ((s8 *) (arg0) + (8)))) == 0)) {
        (*(M2C_UNK(**)(s32, s32, s32, s32))((s8 *) (arg0) + (0x78)))((*(s32 *) ((s8 *) (arg0) + (0x7C))), arg0 + 0x68,
                                                                     arg0 + 0x6C, arg0 + 0x70);
        func_02035f94(arg0);
        (*(s32 *) ((s8 *) (arg0) + (4))) = 2;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 2) {
        return;
    }
    func_0203bf00((*(s32 *) ((s8 *) (arg0) + (8))));
    if (func_0203be14((*(s32 *) ((s8 *) (arg0) + (8)))) != 3) {
        return;
    }
    func_02036104(arg0);
    func_0203bed0((*(s32 *) ((s8 *) (arg0) + (8))));
    (*(M2C_UNK(**)(s32, s32, s32))((s8 *) (arg0) + (0x80)))(
        (*(s32 *) ((s8 *) (arg0) + (0x84))), (*(s32 *) ((s8 *) (arg0) + (0x94))), (*(s32 *) ((s8 *) (arg0) + (0x90))));
    (*(s32 *) ((s8 *) (arg0) + (4))) = 3;
}
