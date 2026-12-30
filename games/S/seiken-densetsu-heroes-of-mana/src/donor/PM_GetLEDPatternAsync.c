/* compiler: 1.2/b56  */
/* func_020a46d8 from castlevania-portrait-of-ruin/src/auto/func_020a46d8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK PMi_SendPxiData();
extern s32 PMi_Lock();
extern M2C_UNK data_0203c464;
s32 PM_GetLEDPatternAsync(s32 arg0, s32 arg1, s32 arg2) {
    if (PMi_Lock() == 0) {
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_0203c464) + (4)))   = arg1;
    (*(s32 *) ((s8 *) (&data_0203c464) + (8)))   = arg2;
    (*(s32 *) ((s8 *) (&data_0203c464) + (0xC))) = arg0;
    PMi_SendPxiData(0x03006700);
    return 0;
}
