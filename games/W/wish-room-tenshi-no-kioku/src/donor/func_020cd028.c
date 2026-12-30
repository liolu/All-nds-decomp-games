/* compiler: 1.2/sp2p3  */
/* func_0200feb4 from atama-de-do-kotencotenco/src/donor/func_0200feb4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5754();
extern s32 func_020c5938(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c5960(M2C_UNK, M2C_UNK *);
extern M2C_UNK func_020cc8f4(M2C_UNK);
extern M2C_UNK func_020cccb8();
extern M2C_UNK func_020cce10();
extern M2C_UNK func_020cd524(M2C_UNK *);
extern s32 data_021fbff8;
extern s32 data_021fbffc;
extern s32 data_021fc000;
extern M2C_UNK data_021fc0e0;
extern M2C_UNK func_020cccf8;
extern M2C_UNK func_020ccd54;
extern M2C_UNK func_020ccdd4;
void func_020cd028(void) {
    if (data_021fbff8 != 0) {
        return;
    }
    data_021fbff8 = 1;
    func_020cccb8();
    data_021fbffc = 0;
    func_020c5754();
    do {

    } while (func_020c5938(0xD, 1) == 0);
    func_020c5960(0xD, &func_020ccdd4);
    func_020cce10();
    func_020c5960(0xD, ((void *) 0));
    func_020c5960(0xD, &func_020ccd54);
    data_021fc000 = 0;
    func_020cd524(&data_021fc0e0);
    func_020c5960(0x11, &func_020cccf8);
    func_020cc8f4(0);
}
