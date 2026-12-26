/* compiler: 1.2/b56  */
/* func_0211f8a8 from advance-wars-dual-strike/src/auto/func_0211f8a8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0203d8d0;
void MBi_InitSendVolatBeacon(void) {
    (*(s16 *) ((s8 *) ((*(void **) ((s8 *) (&data_0203d8d0) + (4)))) + (0x4B0))) = 1;
    (*(u8 *) ((s8 *) (&data_0203d8d0) + (0xE))) =
        (u8) (*(u8 *) ((s8 *) ((*(void **) ((s8 *) (&data_0203d8d0) + (4)))) + (0x4B4)));
    (*(s8 *) ((s8 *) (&data_0203d8d0) + (0xC))) = 5;
}
