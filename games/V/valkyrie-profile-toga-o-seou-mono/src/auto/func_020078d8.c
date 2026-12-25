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

void func_02007ed8(void);
SNDCommand *func_02007abc(s32 flags);
void func_02007b7c(s32 flags);
void func_02008100(void *work);
void func_02007b44(SNDCommand *cmd);
extern void *data_020abc80;
extern SNDCommand data_020ab140[0x74];
extern SNDCommand data_020abc08;
extern SNDCommand data_020aa420[];
extern SndCmdState data_020aa140;
extern u8 data_020aa1a0[];

void func_020078d8(void) {
    SNDCommand *cmd;
    s32 i;

    func_02007ed8();
    data_020aa140.freeList = data_020aa420;
    for (i = 0; i < 0xFF; i++) {
        data_020aa420[i].next = &data_020aa420[i + 1];
    }
    data_020ab140[0x73].next  = NULL;
    data_020aa140.freeListEnd = &data_020abc08;
    data_020aa140.unk_08      = NULL;
    data_020aa140.unk_0C      = NULL;
    data_020aa140.unk_1C      = 0;
    data_020aa140.unk_14      = 0;
    data_020aa140.unk_18      = 0;
    data_020aa140.unk_20      = 1;
    data_020aa140.unk_04      = NULL;
    data_020abc80             = data_020aa1a0;
    func_02008100(data_020aa1a0);
    cmd = func_02007abc(1);
    if (cmd == NULL) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) data_020abc80;
    func_02007b44(cmd);
    func_02007b7c(1);
}
