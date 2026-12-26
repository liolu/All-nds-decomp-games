/* compiler: 1.2/b56  */
/* func_02121a4c from advance-wars-dual-strike/src/auto/func_02121a4c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 WM_SetIndCallback();
extern s32 WM_SetLifeTime();
extern M2C_UNK MBi_CheckWmErrcode();
extern u16 data_02037b60;
extern u16 data_02037b64;
extern u16 data_02037b68;
extern u16 data_02037b6c;
extern M2C_UNK MBi_ParentCallback;
void MBi_OnInitializeDone(void) {
    MBi_CheckWmErrcode(0x80, WM_SetIndCallback(&MBi_ParentCallback));
    MBi_CheckWmErrcode(0x1D,
                       WM_SetLifeTime(&MBi_ParentCallback, data_02037b6c, data_02037b64, data_02037b60, (s32) data_02037b68));
}
