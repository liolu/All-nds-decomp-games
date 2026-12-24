/* compiler: 1.2/sp2p3  */
/* func_0200feb4 from atama-de-do-kotencotenco/src/donor/func_0200feb4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5468();
extern s32 func_020c564c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c5674(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_020cc608(M2C_UNK);
extern M2C_UNK func_020cc9cc();
extern M2C_UNK func_020ccb24();
extern M2C_UNK func_020cd238(M2C_UNK *);
extern s32 data_021fbf78;
extern s32 data_021fbf7c;
extern s32 data_021fbf80;
extern M2C_UNK data_021fc060;
extern M2C_UNK func_020cca0c;
extern M2C_UNK func_020cca68;
extern M2C_UNK func_020ccae8;
void func_020ccd3c(void) {
    if (data_021fbf78 != 0) {
        return;
    }
    data_021fbf78 = 1;
    func_020cc9cc();
    data_021fbf7c = 0;
    func_020c5468();
    do {

    } while (func_020c564c(0xD, 1) == 0);
    func_020c5674(0xD, &func_020ccae8);
    func_020ccb24();
    func_020c5674(0xD, ((void *) 0));
    func_020c5674(0xD, &func_020cca68);
    data_021fbf80 = 0;
    func_020cd238(&data_021fc060);
    func_020c5674(0x11, &func_020cca0c);
    func_020cc608(0);
}
