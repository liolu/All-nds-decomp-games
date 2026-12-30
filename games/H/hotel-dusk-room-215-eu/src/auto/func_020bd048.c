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

Command *func_020b91d8();
void func_020b91f0();
void func_020b9328();
void func_020bd228();
Command *func_020bd25c();
void func_020c3b04();
void func_020c5b58();
extern StreamThread *data_021fbc30;
extern StreamThread data_021fbfe0;
extern M2C_UNK data_021fc4c0;

void func_020bd048(s32 arg0, s32 count, void **buffers, u32 size, s32 format, Player *player) {
    StreamThread *thread;
    Command *cmd;
    s32 i;

    if (player->pending >= 2) {
        for (cmd = func_020b91d8(&data_021fc4c0, NULL); cmd != NULL; cmd = func_020b91d8(&data_021fc4c0, cmd)) {
            if (cmd->player == player) {
                break;
            }
        }
        for (i = 0; i < cmd->count; i++) {
            func_020c5b58(cmd->buffers[i], 0, cmd->size);
        }
        func_020b91f0(&data_021fc4c0, cmd);
        player->pending--;
        func_020bd228(cmd);
    }
    cmd         = func_020bd25c();
    cmd->player = player;
    cmd->unk_C  = arg0;
    cmd->count  = count;
    for (i = 0; i < count; i++) {
        cmd->buffers[i] = buffers[i];
    }
    cmd->size = size;
    thread    = &data_021fbfe0;
    if (arg0 == 0 && data_021fbc30 != NULL) {
        thread = data_021fbc30;
    }
    player->pending++;
    func_020b9328(thread->list, cmd);
    func_020c3b04(thread->queue);
}
