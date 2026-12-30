/* compiler: 1.2/b56  */
/* func_02117dc8 from advance-wars-dual-strike/src/auto/func_02117dc8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5754();
extern s32 func_020c5938();
extern M2C_UNK func_020c5960();
extern u16 data_021fb630;
extern M2C_UNK data_021fb634;
extern M2C_UNK func_020c8fb4;
void func_020c8f24(void) {
    if (data_021fb630 != 0) {
        return;
    }
    data_021fb630 = 1;
    func_020c5754();
    (*(s16 *) ((s8 *) (&data_021fb634) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb634) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb634) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_021fb634) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_021fb634) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb634) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb634) + (0x34))) = 0;
    do {

    } while (func_020c5938(6, 1) == 0);
    func_020c5960(6, &func_020c8fb4);
}
