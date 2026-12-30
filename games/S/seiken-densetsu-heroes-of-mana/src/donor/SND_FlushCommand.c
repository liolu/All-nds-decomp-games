/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02008f2c from atama-de-do-kotencotenco/src/donor/func_02008f2c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long u32;
typedef signed long s32;
typedef int BOOL;
struct SNDCommand {
    struct SNDCommand *llNext;
    s32 id;
    u32 arg[4];
};
extern const struct SNDCommand *SND_RecvCommandReply(u32 flags);
extern BOOL SND_FlushCommand(u32 flags);
typedef enum {
    OS_INTRMODE_DISABLE_IRQ = 0x80,
    OS_INTRMODE_DISABLE_FIQ = 0x40,
    OS_INTRMODE_ENABLE      = 0
} OSIntrMode;
extern OSIntrMode OS_DisableInterrupts(void);
extern OSIntrMode OS_RestoreInterrupts(OSIntrMode state);
extern void OS_SpinWait(u32 cycles);
extern void DC_FlushRange(register const void *startAddr, register u32 nBytes);
extern s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
extern struct SNDCommand data_0203aaa0[256];
extern struct SNDCommand *data_0203a7f0[8 + 1];
extern struct SNDCommand *data_0203a7d4;
extern struct SNDCommand *data_0203a7d8;
extern s32 data_0203a7e4;
extern s32 data_0203a7e8;
extern u32 data_0203a7ec;
extern void RequestCommandProc(void);
extern const struct SNDCommand *SND_RecvCommandReply(u32 flags);
BOOL SND_FlushCommand(u32 flags) {
    OSIntrMode oldirq = OS_DisableInterrupts();

    if (data_0203a7d4 == ((void *) 0)) {
        (void) OS_RestoreInterrupts(oldirq);
        return 1;
    }

    if (data_0203a7e8 >= 8) {
        if ((flags & 0x1) == 0) {
            (void) OS_RestoreInterrupts(oldirq);
            return 0;
        }

        do {
            (void) SND_RecvCommandReply(0x1);
        } while (data_0203a7e8 >= 8);
    }

    DC_FlushRange(data_0203aaa0, sizeof(data_0203aaa0));

    s32 result = PXI_SendWordByFifo(7, (u32) data_0203a7d4, 0);
    if (result < 0) {
        if ((flags & 0x1) == 0) {
            (void) OS_RestoreInterrupts(oldirq);
            return 0;
        }

        result = PXI_SendWordByFifo(7, (u32) data_0203a7d4, 0);
        while (result < 0) {
            (void) OS_RestoreInterrupts(oldirq);
            OS_SpinWait(100);
            oldirq = OS_DisableInterrupts();
            result = PXI_SendWordByFifo(7, (u32) data_0203a7d4, 0);
        }
    }

    if ((flags & 0x2) != 0) {
        RequestCommandProc();
    }

    data_0203a7f0[data_0203a7e4] = data_0203a7d4;

    if (++data_0203a7e4 > 8) {
        data_0203a7e4 = 0;
    }

    data_0203a7d4 = ((void *) 0);
    data_0203a7d8 = ((void *) 0);
    data_0203a7e8++;
    data_0203a7ec++;

    (void) OS_RestoreInterrupts(oldirq);
    return 1;
}
extern void RequestCommandProc(void);
