/* compiler: 1.2/sp2p3  */
/* func_02008ccc from atama-de-do-kotencotenco/src/donor/func_02008ccc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c51fc(M2C_UNK);
extern s32 func_020c77f4(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c781c(M2C_UNK, M2C_UNK *);
extern s32 func_020c6634();
extern M2C_UNK func_020c6774;
void func_020c6708(void) {
    func_020c781c(7, &func_020c6774);
    if (func_020c6634() == 0) {
        return;
    }
    if (func_020c77f4(7, 1) != 0) {
        return;
    }
    do {
        func_020c51fc(0x64);
    } while (func_020c77f4(7, 1) == 0);
}
