/* compiler: 2.0/sp1p5  */
/* SND_GetPlayerStatus from blue-dragon-awakened-shadow/src/auto/SND_GetPlayerStatus.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z24InvalidateDataCacheRangePKvj(void *, M2C_UNK);
extern void *data_020fe000;
s32 func_02007714(void) {
    _Z24InvalidateDataCacheRangePKvj(data_020fe000 + 4, 4);
    return (*(s32 *) ((s8 *) (data_020fe000) + (4)));
}
