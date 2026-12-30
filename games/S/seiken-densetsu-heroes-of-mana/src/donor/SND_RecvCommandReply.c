/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020091d0 from atama-de-do-kotencotenco/src/donor/func_020091d0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
extern u32 OS_DisableInterrupts(void);
extern u32 OS_RestoreInterrupts(u32 state);
extern void OS_SpinWait(u32 count);
typedef struct UnkSndCommand {
    struct UnkSndCommand *next;
    s32 id;
    u32 arg[4];
} UnkSndCommand;
extern UnkSndCommand *SND_RecvCommandReply(u32 flags);
extern u32 SNDi_GetFinishedCommandTag(void);
extern u32 data_0203a7d0;
extern UnkSndCommand *data_0203a7dc;
extern UnkSndCommand *data_0203a7cc;
extern s32 data_0203a7e0;
extern s32 data_0203a7e8;
extern UnkSndCommand *data_0203a7f0[9];
UnkSndCommand *SND_RecvCommandReply(u32 flags) {
    u32 enabled = OS_DisableInterrupts();
    UnkSndCommand *head;
    UnkSndCommand *tail;

    if (flags & 1) {
        while (data_0203a7d0 == SNDi_GetFinishedCommandTag()) {
            OS_RestoreInterrupts(enabled);
            OS_SpinWait(100);
            enabled = OS_DisableInterrupts();
        }
    } else if (data_0203a7d0 == SNDi_GetFinishedCommandTag()) {
        OS_RestoreInterrupts(enabled);
        return 0;
    }

    head = data_0203a7f0[data_0203a7e0];
    data_0203a7e0++;
    if (data_0203a7e0 > 8) {
        data_0203a7e0 = 0;
    }

    tail = head;
    while (tail->next != 0) {
        tail = tail->next;
    }

    if (data_0203a7dc != 0) {
        data_0203a7dc->next = head;
    } else {
        data_0203a7cc = head;
    }
    data_0203a7dc = tail;
    data_0203a7e8--;
    data_0203a7d0++;

    OS_RestoreInterrupts(enabled);
    return head;
}
