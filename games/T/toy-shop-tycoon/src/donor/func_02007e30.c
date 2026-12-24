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
extern void func_02008430(void);
extern SNDCommand *func_02008014(s32 flags);
extern void func_020080d4(s32 flags);
extern void func_02008628(void *work);
extern void func_0200809c(SNDCommand *cmd);
extern void *data_020839a0;
extern SNDCommand data_02082e60[0x74];
extern SNDCommand data_02083928;
extern SNDCommand data_02082140[];
extern SndCmdState data_02081e60;
extern u8 data_02081ec0[];
void func_02007e30(void) {
    SNDCommand *cmd;
    s32 i;

    func_02008430();
    data_02081e60.freeList = data_02082140;
    for (i = 0; i < 0xFF; i++) {
        data_02082140[i].next = &data_02082140[i + 1];
    }
    data_02082e60[0x73].next  = ((void *) 0);
    data_02081e60.freeListEnd = &data_02083928;
    data_02081e60.unk_08      = ((void *) 0);
    data_02081e60.unk_0C      = ((void *) 0);
    data_02081e60.unk_1C      = 0;
    data_02081e60.unk_14      = 0;
    data_02081e60.unk_18      = 0;
    data_02081e60.unk_20      = 1;
    data_02081e60.unk_04      = ((void *) 0);
    data_020839a0             = data_02081ec0;
    func_02008628(data_02081ec0);
    cmd = func_02008014(1);
    if (cmd == ((void *) 0)) {
        return;
    }
    cmd->id     = 0x1D;
    cmd->arg[0] = (s32) data_020839a0;
    func_0200809c(cmd);
    func_020080d4(1);
}
