/* compiler: 2.0/sp1p5  */
/* GX_EndLoadBGExtPltt from blue-dragon-awakened-shadow/src/auto/GX_EndLoadBGExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02002d44(M2C_UNK);
extern void func_020071a4(M2C_UNK);
extern s32 data_0207b3c4;
extern M2C_UNK data_020819c8;
void func_020040c0(void) {
    if (data_0207b3c4 != -1) {
        func_020071a4(data_0207b3c4);
    }
    func_02002d44((*(s32 *) ((s8 *) (&data_020819c8) + (0x14))));
    (*(s32 *) ((s8 *) (&data_020819c8) + (0x14))) = 0;
    (*(s32 *) ((s8 *) (&data_020819c8) + (0x10))) = 0;
    (*(s32 *) ((s8 *) (&data_020819c8) + (0xC)))  = 0;
}
