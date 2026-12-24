/* compiler: 2.0/sp1p5  */
/* GXS_EndLoadBGExtPltt from blue-dragon-awakened-shadow/src/auto/GXS_EndLoadBGExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020032e8(M2C_UNK);
extern void func_020071a4(M2C_UNK);
extern s32 data_0207b3c4;
extern s32 data_020819c8;
void func_0200427c(void) {
    if (data_0207b3c4 != -1) {
        func_020071a4(data_0207b3c4);
    }
    func_020032e8(data_020819c8);
    data_020819c8 = 0;
}
