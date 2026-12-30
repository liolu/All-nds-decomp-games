/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020c4430 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/snd/calls/func_020c4430.c (license: CC0-1.0),
 * reused by tools/donor_match.py */
extern int func_020c2e48(void);
extern void func_020c2e5c(int state);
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
extern SNDCommandMgr data_021fa400;
void func_020c4430(SNDCommand *command) {
    SNDCommand *tail;
    int state;

    state = func_020c2e48();
    tail  = data_021fa400.reservedTail;

    if (tail == 0) {
        data_021fa400.reservedHead = command;
        data_021fa400.reservedTail = command;
    } else {
        tail->next                 = command;
        data_021fa400.reservedTail = command;
    }
    command->next = 0;
    func_020c2e5c(state);
}
