/* compiler: 1.2/b56  */
/* func_020a7b50 from castlevania-portrait-of-ruin/src/auto/func_020a7b50.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_JamMessage();
extern s32 OS_ReceiveMessage();
extern M2C_UNK DC_InvalidateRange();
extern M2C_UNK bufMsgQ;
u16 *WmGetCommandBuffer4Arm7(void) {
    u16 *sp0;

    if (OS_ReceiveMessage(&bufMsgQ, &sp0, 0) == 0) {
        return ((void *) 0);
    }
    DC_InvalidateRange(sp0, 2);
    if (*sp0 & 0x8000) {
        return sp0;
    }
    OS_JamMessage(&bufMsgQ, sp0, 1);
    return ((void *) 0);
}
