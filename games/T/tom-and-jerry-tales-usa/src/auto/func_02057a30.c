/* compiler: 2.0/sp1p5  */
/* CARDi_RequestStreamCommand from projets/heroes-of-mana/src/auto/CARDi_RequestStreamCommand.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef struct CardCommand {
    u32 state;
} CardCommand;
typedef struct CardCommon CardCommon;
typedef void (*CardTask)(CardCommon *common);
typedef void (*CardCallback)(void *arg);
typedef struct CardCommon {
    CardCommand *cmd;
    u32 unk_004;
    vs32 unk_008;
    vs32 unk_00c;
    void *unk_010[2];
    u32 unk_018;
    void *src;
    void *dst;
    u32 size;
    u32 unk_028;
    u32 command;
    u32 commandArg;
    u32 mode;
    CardCallback callback;
    void *callbackArg;
    CardTask task;
    u8 unk_044[0x104 - 0x44];
    void *thread;
    u32 unk_108;
    u32 unk_10c[2];
    vu32 flags;
} CardCommon;
typedef struct OSiThreadInfo {
    void *next;
    void *entryPoint;
} OSiThreadInfo;
extern CardCommon data_021b2580;
extern OSiThreadInfo data_021b0464;
extern M2C_UNK func_02000b58(s32);
extern s32 func_020517d0();
extern M2C_UNK func_020517e4(s32);
extern void func_02050290(s32 arg0);
extern void func_02057294(CardTask task);
extern void func_02057858(CardCommon *common);
s32 func_02057a30(void *src, void *dst, u32 size, CardCallback callback, void *callbackArg, s32 isAsync, u32 command,
                  u32 commandArg, u32 mode) {
    void *common = &data_021b2580;
    s32 irqFlags;

    func_02000b58(0x2000B80);
    irqFlags = func_020517d0();
    while (((CardCommon *) common)->flags & 4) {
        func_02050290((s32) & ((CardCommon *) common)->unk_10c);
    }
    ((CardCommon *) common)->flags |= 4;
    ((CardCommon *) common)->callback    = callback;
    ((CardCommon *) common)->callbackArg = callbackArg;
    func_020517e4(irqFlags);
    ((CardCommon *) common)->src        = src;
    ((CardCommon *) common)->dst        = dst;
    ((CardCommon *) common)->size       = size;
    ((CardCommon *) common)->command    = command;
    ((CardCommon *) common)->commandArg = commandArg;
    ((CardCommon *) common)->mode       = mode;
    if (isAsync) {
        func_02057294(func_02057858);
        return 1;
    }
    data_021b2580.thread = data_021b0464.entryPoint;
    func_02057858(common);
    return ((CardCommon *) common)->cmd->state == 0;
}
