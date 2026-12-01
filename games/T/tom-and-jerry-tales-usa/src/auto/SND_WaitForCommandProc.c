typedef int BOOL;
typedef unsigned int u32;
typedef struct SNDCommand SNDCommand;
void RequestCommandProc(void);
BOOL SND_IsFinishedCommandTag(u32 tag);
SNDCommand *SND_RecvCommandReply(u32 flags);

void SND_WaitForCommandProc(u32 tag) {
    if (SND_IsFinishedCommandTag(tag)) {
        return;
    }
    while (SND_RecvCommandReply(0) != 0) {
    }
    if (SND_IsFinishedCommandTag(tag)) {
        return;
    }
    RequestCommandProc();
    if (SND_IsFinishedCommandTag(tag)) {
        return;
    }
    do {
        SND_RecvCommandReply(1);
    } while (!SND_IsFinishedCommandTag(tag));
}
