/* compiler: 1.2/b56  */
/* func_021166a4 from advance-wars-dual-strike/src/auto/func_021166a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020cb1ac();
extern M2C_UNK func_020cb1cc();
extern s32 data_021fb5bc;
s32 func_020c7768(s32 arg0, s32 arg1) {
    switch (arg1) {
        case 9:
            func_020cb1cc((u16) data_021fb5bc);
            return 0;
        case 10:
            func_020cb1ac((u16) data_021fb5bc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
