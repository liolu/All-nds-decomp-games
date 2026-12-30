/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

typedef struct SNDCommand {
    struct SNDCommand *next;
    s32 id;
    s32 arg[4];
} SNDCommand;

typedef struct {
    SNDCommand *freeList;
    SNDCommand *unk_04;
    SNDCommand *unk_08;
    SNDCommand *unk_0C;
    SNDCommand *freeListEnd;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
} SndCmdState;

void func_020c47c4(void);
SNDCommand *func_020c43a8(s32 flags);
void func_020c4468(s32 flags);
void func_020c4ac8(void *work);
void func_020c4430(SNDCommand *cmd);
extern void *data_021fbf40;
extern SNDCommand data_021fb400[0x74];
extern SNDCommand data_021fbec8;
extern SNDCommand data_021fa6e0[];
extern SndCmdState data_021fa400;
extern u8 data_021fa460[];

void func_020c41c4(void) {
    SNDCommand *cmd;
    s32 i;

    func_020c47c4();
    data_021fa400.freeList = data_021fa6e0;
    for (i = 0; i < 0xFF; i++) {
        data_021fa6e0[i].next = &data_021fa6e0[i + 1];
    }
    data_021fb400[0x73].next  = NULL;
    data_021fa400.freeListEnd = &data_021fbec8;
    data_021fa400.unk_08      = NULL;
    data_021fa400.unk_0C      = NULL;
    data_021fa400.unk_1C      = 0;
    data_021fa400.unk_14      = 0;
    data_021fa400.unk_18      = 0;
    data_021fa400.unk_20      = 1;
    data_021fa400.unk_04      = NULL;
    data_021fbf40             = data_021fa460;
    func_020c4ac8(data_021fa460);
    cmd = func_020c43a8(1);
    if (cmd == NULL) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) data_021fbf40;
    func_020c4430(cmd);
    func_020c4468(1);
}
