/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x11C];
    s32 pending;
} Player;

typedef struct {
    s32 link[2];
    Player *player;
    s32 unk_C;
    s32 count;
    void *buffers[6];
    u32 size;
} Command;

typedef struct {
    u8 pad_0[0x4C0];
    u8 queue[0x20];
    u8 list[0xC];
} StreamThread;

Command *func_020b7134();
void func_020b714c();
void func_020b7284();
void func_020bb184();
Command *func_020bb1b8();
void func_020c1a60();
void func_020c39b0();
extern StreamThread *data_021f86f0;
extern StreamThread data_021f8aa0;
extern M2C_UNK data_021f8f80;

void func_020bafa4(s32 arg0, s32 count, void **buffers, u32 size, s32 format, Player *player) {
    StreamThread *thread;
    Command *cmd;
    s32 i;

    if (player->pending >= 2) {
        for (cmd = func_020b7134(&data_021f8f80, NULL); cmd != NULL; cmd = func_020b7134(&data_021f8f80, cmd)) {
            if (cmd->player == player) {
                break;
            }
        }
        for (i = 0; i < cmd->count; i++) {
            func_020c39b0(cmd->buffers[i], 0, cmd->size);
        }
        func_020b714c(&data_021f8f80, cmd);
        player->pending--;
        func_020bb184(cmd);
    }
    cmd         = func_020bb1b8();
    cmd->player = player;
    cmd->unk_C  = arg0;
    cmd->count  = count;
    for (i = 0; i < count; i++) {
        cmd->buffers[i] = buffers[i];
    }
    cmd->size = size;
    thread    = &data_021f8aa0;
    if (arg0 == 0 && data_021f86f0 != NULL) {
        thread = data_021f86f0;
    }
    player->pending++;
    func_020b7284(thread->list, cmd);
    func_020c1a60(thread->queue);
}
