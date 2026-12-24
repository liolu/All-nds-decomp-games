/* compiler: 1.2/sp3  */
/* func_020921f4 from castlevania-portrait-of-ruin/src/auto/func_020921f4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c41c0();
extern s32 data_021f7c88;
s32 func_020b79c0(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & data_021f7c88) {
        return 0;
    }
    func_020c41c0(arg0, 0);
    data_021f7c88 |= arg0;
    return 1;
}
