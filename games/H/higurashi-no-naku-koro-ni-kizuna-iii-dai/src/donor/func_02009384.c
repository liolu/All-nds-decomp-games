/* compiler: 2.0/sp1p5  */
/* FS_Init from blue-dragon-awakened-shadow/src/auto/FS_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02009994();
extern s32 data_020fe098;
void func_02009384(s32 arg0) {
    if (data_020fe098 != 0) {
        return;
    }
    data_020fe098 = 1;
    func_02009994(arg0);
}
