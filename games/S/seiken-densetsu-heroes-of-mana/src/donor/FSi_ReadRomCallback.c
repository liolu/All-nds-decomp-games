/* compiler: 1.2/sp2p3  */
/* func_0200bb04 from atama-de-do-kotencotenco/src/donor/func_0200bb04.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern void CARDi_ReadRom(s32, s32, s32, s32, void *, s32, s32);
extern s32 data_0203c3a0;
extern void FSi_OnRomReadDone(void);
s32 FSi_ReadRomCallback(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    CARDi_ReadRom(data_0203c3a0, arg2, arg1, arg3, (void *) FSi_OnRomReadDone, arg0, 1);
    return 6;
}
