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

Command *func_020b7420();
void func_020b7438();
void func_020b7570();
void func_020bb470();
Command *func_020bb4a4();
void func_020c1d4c();
void func_020c3c9c();
extern StreamThread *data_021f8770;
extern StreamThread data_021f8b20;
extern M2C_UNK data_021f9000;

void func_020bb290(s32 arg0, s32 count, void **buffers, u32 size, s32 format, Player *player) {
    StreamThread *thread;
    Command *cmd;
    s32 i;

    if (player->pending >= 2) {
        for (cmd = func_020b7420(&data_021f9000, NULL); cmd != NULL; cmd = func_020b7420(&data_021f9000, cmd)) {
            if (cmd->player == player) {
                break;
            }
        }
        for (i = 0; i < cmd->count; i++) {
            func_020c3c9c(cmd->buffers[i], 0, cmd->size);
        }
        func_020b7438(&data_021f9000, cmd);
        player->pending--;
        func_020bb470(cmd);
    }
    cmd         = func_020bb4a4();
    cmd->player = player;
    cmd->unk_C  = arg0;
    cmd->count  = count;
    for (i = 0; i < count; i++) {
        cmd->buffers[i] = buffers[i];
    }
    cmd->size = size;
    thread    = &data_021f8b20;
    if (arg0 == 0 && data_021f8770 != NULL) {
        thread = data_021f8770;
    }
    player->pending++;
    func_020b7570(thread->list, cmd);
    func_020c1d4c(thread->queue);
}
