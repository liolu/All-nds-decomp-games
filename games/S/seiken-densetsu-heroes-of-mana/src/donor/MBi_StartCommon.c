/* compiler: 1.2/b56  */
/* func_02120488 from advance-wars-dual-strike/src/auto/func_02120488.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK WM_SetIndCallback();
extern s32 WM_Initialize();
extern M2C_UNK MBi_SetMaxScanTime();
extern M2C_UNK MBi_OnInitializeDone();
extern u16 WM_DMA_NO;
extern s32 wmBuf;
extern void *p_mbi_param;
extern void *mbc;
s32 MBi_StartCommon(void) {
    s32 temp_r0;

    (*(s16 *) ((s8 *) (p_mbi_param) + (0x528))) = 0;
    (*(s16 *) ((s8 *) (p_mbi_param) + (0x52A))) = 0;
    (*(s16 *) ((s8 *) (p_mbi_param) + (0x526))) = 0;
    (*(s16 *) ((s8 *) (p_mbi_param) + (0x548))) = 0;
    MBi_SetMaxScanTime(0xA);
    if ((*(s32 *) ((s8 *) (mbc) + (0x1320))) == 0) {
        do {
            temp_r0 = WM_Initialize(wmBuf, (*(s32 *) ((s8 *) (p_mbi_param) + (0x508))), WM_DMA_NO);
        } while (temp_r0 == 4);
        if (temp_r0 != 2) {
            return 8;
        }
        WM_SetIndCallback((*(s32 *) ((s8 *) (p_mbi_param) + (0x508))));
        (*(s8 *) ((s8 *) (p_mbi_param) + (0x50D))) = 1;
        return 0;
    }
    WM_SetIndCallback((*(s32 *) ((s8 *) (p_mbi_param) + (0x508))));
    (*(s8 *) ((s8 *) (p_mbi_param) + (0x50D))) = 1;
    MBi_OnInitializeDone();
    return 0;
}
