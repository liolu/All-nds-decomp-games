/* compiler: 2.0/sp1p5  */
/* OSi_GetUnusedThreadId from blue-dragon-awakened-shadow/src/auto/OSi_GetUnusedThreadId.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_02081a68;
s32 func_02004e24(void) {
    return (*(s32 *) ((s8 *) (&data_02081a68) + (0x20))) = (s32) ((*(s32 *) ((s8 *) (&data_02081a68) + (0x20))) + 1);
}
