/* compiler: 2.0/sp1p5 -O2,p */
/* func_020084d4 from city-life-ds/src/auto/func_020084d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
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
extern void func_02007540(void);
extern SNDCommand *func_02007124(s32 flags);
extern void func_020071e4(s32 flags);
extern void func_02007768(void *work);
extern void func_020071ac(SNDCommand *cmd);
extern void *data_020fe000;
extern SNDCommand data_020fd4c0[0x74];
extern SNDCommand data_020fdf88;
extern SNDCommand data_020fc7a0[];
extern SndCmdState data_020fc4c0;
extern u8 data_020fc520[];
void func_02006f40(void) {
    SNDCommand *cmd;
    s32 i;

    func_02007540();
    data_020fc4c0.freeList = data_020fc7a0;
    for (i = 0; i < 0xFF; i++) {
        data_020fc7a0[i].next = &data_020fc7a0[i + 1];
    }
    data_020fd4c0[0x73].next  = ((void *) 0);
    data_020fc4c0.freeListEnd = &data_020fdf88;
    data_020fc4c0.unk_08      = ((void *) 0);
    data_020fc4c0.unk_0C      = ((void *) 0);
    data_020fc4c0.unk_1C      = 0;
    data_020fc4c0.unk_14      = 0;
    data_020fc4c0.unk_18      = 0;
    data_020fc4c0.unk_20      = 1;
    data_020fc4c0.unk_04      = ((void *) 0);
    data_020fe000             = data_020fc520;
    func_02007768(data_020fc520);
    cmd = func_02007124(1);
    if (cmd == ((void *) 0)) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) data_020fe000;
    func_020071ac(cmd);
    func_020071e4(1);
}
