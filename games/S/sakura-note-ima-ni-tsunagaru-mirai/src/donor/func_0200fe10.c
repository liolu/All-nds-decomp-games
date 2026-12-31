/* compiler: 2.0/sp1p5 -O2,p */
/* func_020084d4 from city-life-ds/src/auto/func_020084d4.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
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
extern void func_02010410(void);
extern SNDCommand *func_0200fff4(s32 flags);
extern void func_020100b4(s32 flags);
extern void func_020107f4(void *work);
extern void func_0201007c(SNDCommand *cmd);
extern void *data_020a7de0;
extern SNDCommand data_020a72a0[0x74];
extern SNDCommand data_020a7d68;
extern SNDCommand data_020a6580[];
extern SndCmdState data_020a62a0;
extern u8 data_020a6300[];
void func_0200fe10(void) {
    SNDCommand *cmd;
    s32 i;

    func_02010410();
    data_020a62a0.freeList = data_020a6580;
    for (i = 0; i < 0xFF; i++) {
        data_020a6580[i].next = &data_020a6580[i + 1];
    }
    data_020a72a0[0x73].next  = ((void *) 0) ;
    data_020a62a0.freeListEnd = &data_020a7d68;
    data_020a62a0.unk_08      = ((void *) 0) ;
    data_020a62a0.unk_0C      = ((void *) 0) ;
    data_020a62a0.unk_1C      = 0;
    data_020a62a0.unk_14      = 0;
    data_020a62a0.unk_18      = 0;
    data_020a62a0.unk_20      = 1;
    data_020a62a0.unk_04      = ((void *) 0) ;
    data_020a7de0             = data_020a6300;
    func_020107f4(data_020a6300);
    cmd = func_0200fff4(1);
    if (cmd == ((void *) 0) ) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) data_020a7de0;
    func_0201007c(cmd);
    func_020100b4(1);
}
