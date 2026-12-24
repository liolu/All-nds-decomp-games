/* compiler: 2.0/sp1p5  */
/* func_020bf66c from simpsons-game/src/auto/func_020bf66c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02040994();
extern M2C_UNK func_020409a0();
extern M2C_UNK func_020409c4(M2C_UNK, M2C_UNK *);
extern M2C_UNK data_020e3fb4;
void func_02040ebc(void *arg0) {
    if (arg0 == ((void *) 0)) {
        func_020409c4(0, &data_020e3fb4);
        return;
    }
    func_02040994();
    (*(s8 *) ((s8 *) (arg0) + (1))) = 0;
    func_020409a0();
}
