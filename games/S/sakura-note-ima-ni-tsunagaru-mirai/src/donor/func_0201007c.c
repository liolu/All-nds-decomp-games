/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SND_PushCommand from blue-dragon-awakened-shadow/src/auto/SND_PushCommand.c (same code in another game of this workspace), reused by tools/donor_match.py */
extern int func_0200e9a4(void);
extern void func_0200e9b8(int state);
typedef struct SNDCommand {
    struct SNDCommand *next;
    unsigned int id;
    unsigned int arg[4];
} SNDCommand;
typedef struct SNDCommandMgr {
    SNDCommand *freeHead;
    unsigned int processedTag;
    SNDCommand *reservedHead;
    SNDCommand *reservedTail;
    SNDCommand *freeTail;
    unsigned int unk14;
    int sentRingIndex;
    int sentBlockCount;
    unsigned int nextTag;
} SNDCommandMgr;
extern SNDCommandMgr data_020a62a0;
void func_0201007c(SNDCommand *command) {
    SNDCommand *tail;
    int state;

    state = func_0200e9a4();
    tail  = data_020a62a0.reservedTail;

    if (tail == 0) {
        data_020a62a0.reservedHead = command;
        data_020a62a0.reservedTail = command;
    } else {
        tail->next             = command;
        data_020a62a0.reservedTail = command;
    }
    command->next = 0;
    func_0200e9b8(state);
}
