/* compiler: 2.0/sp1p5  */
/* InitPXI from blue-dragon-awakened-shadow/src/auto/InitPXI.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005dc8(M2C_UNK);
extern s32 func_02007610();
extern M2C_UNK func_02007d54(M2C_UNK, M2C_UNK *);
extern s32 func_02007da0(M2C_UNK, M2C_UNK);
extern M2C_UNK func_0200751c;
void func_02007540(void) {
    func_02007d54(7, &func_0200751c);
    if (func_02007610() == 0) {
        return;
    }
    if (func_02007da0(7, 1) != 0) {
        return;
    }
    do {
        func_02005dc8(0x64);
    } while (func_02007da0(7, 1) == 0);
}
