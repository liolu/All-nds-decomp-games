/* compiler: 2.0/sp1p5  */
/* SNDi_GetFinishedCommandTag from blue-dragon-awakened-shadow/src/auto/SNDi_GetFinishedCommandTag.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z24InvalidateDataCacheRangePKvj(s32 *, M2C_UNK);
extern s32 *data_020fe000;
s32 func_02007740(void) {
    _Z24InvalidateDataCacheRangePKvj(data_020fe000, 4);
    return *data_020fe000;
}
