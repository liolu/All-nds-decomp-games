/* compiler: 2.0/sp1p5  */
/* func_020bdf44 from simpsons-game/src/auto/func_020bdf44.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203c008(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_020e2e80;
extern M2C_UNK data_020e2e8c;
extern M2C_UNK data_020e2ea8;
extern M2C_UNK data_020e2eb4;
void func_0203c30c(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == ((void *) 0)) {
        func_0203c008(&data_020e2e80, &data_020e2e8c);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        (*(s32 *) ((s8 *) (arg0) + (0x38))) = arg1;
        (*(s32 *) ((s8 *) (arg0) + (0x3C))) = arg2;
        return;
    }
    func_0203c008(&data_020e2ea8, &data_020e2eb4);
}
