/* compiler: 2.0/sp1p5 -O2,p */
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

void InitPXI(void);
SNDCommand *SND_AllocCommand(s32 flags);
void SND_FlushCommand(s32 flags);
void SNDi_InitSharedWork(void *work);
void SND_PushCommand(SNDCommand *cmd);
extern void *SNDi_SharedWork;
extern SNDCommand data_020399e0[0x74];
extern SNDCommand data_0203a4a8;
extern SNDCommand sCommandArray[];
extern SndCmdState sFreeList;
extern u8 sSharedWork[];

void SND_CommandInit(void) {
    SNDCommand *cmd;
    s32 i;

    InitPXI();
    sFreeList.freeList = sCommandArray;
    for (i = 0; i < 0xFF; i++) {
        sCommandArray[i].next = &sCommandArray[i + 1];
    }
    data_020399e0[0x73].next = NULL;
    sFreeList.freeListEnd    = &data_0203a4a8;
    sFreeList.unk_08         = NULL;
    sFreeList.unk_0C         = NULL;
    sFreeList.unk_1C         = 0;
    sFreeList.unk_14         = 0;
    sFreeList.unk_18         = 0;
    sFreeList.unk_20         = 1;
    sFreeList.unk_04         = NULL;
    SNDi_SharedWork          = sSharedWork;
    SNDi_InitSharedWork(sSharedWork);
    cmd = SND_AllocCommand(1);
    if (cmd == NULL) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) SNDi_SharedWork;
    SND_PushCommand(cmd);
    SND_FlushCommand(1);
}
