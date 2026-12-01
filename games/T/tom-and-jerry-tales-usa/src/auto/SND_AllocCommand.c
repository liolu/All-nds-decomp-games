typedef int BOOL;
typedef unsigned int u32;
typedef signed int s32;
typedef struct SNDCommand {
    struct SNDCommand *next;
    s32 id;
    u32 arg[4];
} SNDCommand;
BOOL IsCommandAvailable(void);
SNDCommand *AllocCommand(void);
s32 SND_CountWaitingCommand(void);
SNDCommand *SND_RecvCommandReply(u32 flags);
BOOL SND_FlushCommand(u32 flags);
void RequestCommandProc(void);

SNDCommand *SND_AllocCommand(u32 flags) {
    SNDCommand *cmd;

    if (!IsCommandAvailable()) {
        return 0;
    }
    cmd = AllocCommand();
    if (cmd != 0) {
        return cmd;
    }
    if (!(flags & 1)) {
        return 0;
    }

    if (SND_CountWaitingCommand() > 0) {
        while (SND_RecvCommandReply(0) != 0) {
        }
        cmd = AllocCommand();
        if (cmd != 0) {
            return cmd;
        }
    } else {
        SND_FlushCommand(1);
    }

    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
        cmd = AllocCommand();
    } while (cmd == 0);
    return cmd;
}
