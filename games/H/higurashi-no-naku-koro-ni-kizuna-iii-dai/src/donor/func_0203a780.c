/* compiler: 2.0/sp1p5  */
/* func_020bc6d4 from simpsons-game/src/auto/func_020bc6d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02037728(M2C_UNK *);
extern s32 func_02038d84(s32);
extern M2C_UNK func_0203ef44(s32, s32);
extern M2C_UNK data_020e2b1c;
void func_0203a780(void *arg0, s16 arg1) {
    s32 var_r2;

    if (arg0 == ((void *) 0)) {
        func_02037728(&data_020e2b1c);
        return;
    }
    (*(s16 *) ((s8 *) (arg0) + (0x40))) = arg1;
    if ((*(s8 *) ((s8 *) (arg0) + (0xA9))) != 1) {
        var_r2 = 0;
    } else {
        var_r2 = func_02038d84((*(s32 *) ((s8 *) (arg0) + (4))));
    }
    func_0203ef44((*(s32 *) ((s8 *) (arg0) + (0xC))), (*(s16 *) ((s8 *) (arg0) + (0x40))) + var_r2);
}
