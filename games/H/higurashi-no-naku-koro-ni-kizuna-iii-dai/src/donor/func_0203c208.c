/* compiler: 2.0/sp1p5  */
/* func_020bde40 from simpsons-game/src/auto/func_020bde40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203c008(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_0200e80c(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e2dd8;
extern M2C_UNK data_020e2de4;
extern M2C_UNK data_020e2e00;
extern M2C_UNK data_020e2e0c;
void func_0203c208(void *arg0) {
    if (arg0 == ((void *) 0)) {
        func_0203c008(&data_020e2dd8, &data_020e2de4);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203c008(&data_020e2e00, &data_020e2e0c);
        return;
    }
    func_0200e80c(arg0, 0, 0x48);
    (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
}
