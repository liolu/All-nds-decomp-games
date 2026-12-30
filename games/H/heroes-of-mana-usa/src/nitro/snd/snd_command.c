#include "m2c.h"

s32 SND_RecvCommandReply(s32);

s32 SND_FlushCommand(s32);

s32 SND_CountWaitingCommand();

s32 RequestCommandProc();

s32 AllocCommand();

s32 IsCommandAvailable();

s32 SND_AllocCommand(s32 flags) {
    s32 command;
    s32 command2;
    s32 command3;

    if (IsCommandAvailable() == 0) {
        return 0;
    }
    command3 = AllocCommand();
    if (command3 != 0) {
        return command3;
    }
    if (!(flags & 1)) {
        return 0;
    }
    if (SND_CountWaitingCommand() > 0) {
        do {

        } while (SND_RecvCommandReply(0) != 0);
        command2 = AllocCommand();
        if (command2 != 0) {
            return command2;
        }
        goto block_12;
    }
    SND_FlushCommand(1);
block_12:
    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
        command = AllocCommand();
    } while (command == 0);
    return command;
}
