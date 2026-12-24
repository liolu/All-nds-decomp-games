/* compiler: 1.2/b56  */
/* func_02117dc8 from advance-wars-dual-strike/src/auto/func_02117dc8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5468();
extern s32 func_020c564c();
extern M2C_UNK func_020c5674();
extern u16 data_021fb5b0;
extern M2C_UNK data_021fb5b4;
extern M2C_UNK func_020c8cc8;
void func_020c8c38(void) {
    if (data_021fb5b0 != 0) {
        return;
    }
    data_021fb5b0 = 1;
    func_020c5468();
    (*(s16 *) ((s8 *) (&data_021fb5b4) + (0x32))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb5b4) + (0x36))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb5b4) + (0xC)))  = 0;
    (*(s32 *) ((s8 *) (&data_021fb5b4) + (0)))    = 0;
    (*(s32 *) ((s8 *) (&data_021fb5b4) + (0x10))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb5b4) + (0x30))) = 0;
    (*(s16 *) ((s8 *) (&data_021fb5b4) + (0x34))) = 0;
    do {

    } while (func_020c564c(6, 1) == 0);
    func_020c5674(6, &func_020c8cc8);
}
