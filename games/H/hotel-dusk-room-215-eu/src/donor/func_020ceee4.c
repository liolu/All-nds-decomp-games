/* compiler: 1.2/sp2p3  */
/* func_0200feb4 from atama-de-do-kotencotenco/src/donor/func_0200feb4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c7610();
extern s32 func_020c77f4(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c781c(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_020ce7b0(M2C_UNK);
extern M2C_UNK func_020ceb74();
extern M2C_UNK func_020ceccc();
extern M2C_UNK func_020cf3e0(M2C_UNK *);
extern s32 data_021ff4b8;
extern s32 data_021ff4bc;
extern s32 data_021ff4c0;
extern M2C_UNK data_021ff5a0;
extern M2C_UNK func_020cebb4;
extern M2C_UNK func_020cec10;
extern M2C_UNK func_020cec90;
void func_020ceee4(void) {
    if (data_021ff4b8 != 0) {
        return;
    }
    data_021ff4b8 = 1;
    func_020ceb74();
    data_021ff4bc = 0;
    func_020c7610();
    do {

    } while (func_020c77f4(0xD, 1) == 0);
    func_020c781c(0xD, &func_020cec90);
    func_020ceccc();
    func_020c781c(0xD, ((void *) 0));
    func_020c781c(0xD, &func_020cec10);
    data_021ff4c0 = 0;
    func_020cf3e0(&data_021ff5a0);
    func_020c781c(0x11, &func_020cebb4);
    func_020ce7b0(0);
}
