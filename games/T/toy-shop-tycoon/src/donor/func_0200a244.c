/* compiler: 2.0/sp1p5  */
/* FS_Init from blue-dragon-awakened-shadow/src/auto/FS_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200a7fc();
extern s32 data_02083a38;
void func_0200a244(s32 arg0) {
    if (data_02083a38 != 0) {
        return;
    }
    data_02083a38 = 1;
    func_0200a7fc(arg0);
}
