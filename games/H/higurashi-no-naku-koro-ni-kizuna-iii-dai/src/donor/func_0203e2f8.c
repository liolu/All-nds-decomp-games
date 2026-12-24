/* compiler: 2.0/sp1p5  */
/* func_020bfe0c from simpsons-game/src/auto/func_020bfe0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203dd44(M2C_UNK);
extern void func_0203e1cc(M2C_UNK);
extern M2C_UNK data_020e3834;
extern M2C_UNK data_020e3850;
void func_0203e2f8(s32 arg0) {
    M2C_UNK (*temp_r1)(s32);

    if (arg0 == 0) {
        func_0203dd44((s32) &data_020e3834);
        return;
    }
    temp_r1 = (*(M2C_UNK(**)(s32))((s8 *) ((*(void **) ((s8 *) (arg0) + (0)))) + (0x14)));
    if (temp_r1 != ((void *) 0)) {
        temp_r1((*(s32 *) ((s8 *) (arg0) + (4))));
        func_0203e1cc(arg0);
        return;
    }
    func_0203dd44((s32) &data_020e3850);
}
