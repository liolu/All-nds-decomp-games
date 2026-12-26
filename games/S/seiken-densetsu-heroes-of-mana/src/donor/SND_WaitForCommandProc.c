/* compiler: 1.2/b56  */
/* func_02113a68 from advance-wars-dual-strike/src/auto/func_02113a68.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK RequestCommandProc();
extern s32 SND_IsFinishedCommandTag();
extern s32 SND_RecvCommandReply();
void SND_WaitForCommandProc(M2C_UNK arg0) {
    if (SND_IsFinishedCommandTag() != 0) {
        return;
    }
    do {

    } while (SND_RecvCommandReply(0) != 0);
    if (SND_IsFinishedCommandTag(arg0) != 0) {
        return;
    }
    RequestCommandProc();
    if (SND_IsFinishedCommandTag(arg0) != 0) {
        return;
    }
    do {
        SND_RecvCommandReply(1);
    } while (SND_IsFinishedCommandTag(arg0) == 0);
}
