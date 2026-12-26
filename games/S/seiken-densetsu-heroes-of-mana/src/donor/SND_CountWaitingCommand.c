/* compiler: 1.2/b56  */
/* func_021138a4 from advance-wars-dual-strike/src/auto/func_021138a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 SND_CountReservedCommand();
extern s32 SND_CountFreeCommand();
s32 SND_CountWaitingCommand(void) {
    s32 temp_r4;

    temp_r4 = SND_CountFreeCommand();
    return (0x100 - temp_r4) - SND_CountReservedCommand();
}
