/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SND_PushCommand from blue-dragon-awakened-shadow/src/auto/SND_PushCommand.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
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
extern SNDCommandMgr data_020eda5c;
void func_02006b2c(SNDCommand *command) {
    SNDCommand *tail;
    int state;

    state = _Z20DisableIRQInterruptsv();
    tail  = data_020eda5c.reservedTail;

    if (tail == 0) {
        data_020eda5c.reservedHead = command;
        data_020eda5c.reservedTail = command;
    } else {
        tail->next                 = command;
        data_020eda5c.reservedTail = command;
    }
    command->next = 0;
    _Z20SetIRQInterruptStatei(state);
}
