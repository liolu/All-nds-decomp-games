#include "m2c.h"

void *SND_AllocCommand(s32);

s32 SND_PushCommand();

void PushCommand_impl(s32 id, s32 param0, s32 param1, s32 param2, s32 param3) {
    void *command;

    command = SND_AllocCommand(1);
    if (command == NULL) {
        return;
    }
    M2C_FIELD(command, s32 *, 4)    = id;
    M2C_FIELD(command, s32 *, 8)    = param0;
    M2C_FIELD(command, s32 *, 0xC)  = param1;
    M2C_FIELD(command, s32 *, 0x10) = param2;
    M2C_FIELD(command, s32 *, 0x14) = param3;
    SND_PushCommand();
}
