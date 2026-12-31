/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SND_FlushCommand from blue-dragon-awakened-shadow/src/auto/SND_FlushCommand.c (same code in another game of this workspace), reused by tools/donor_match.py */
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
extern SNDCommand *data_020a62c4[8];
extern SNDCommand data_020a6580[0x100];
extern int func_0200e9a4(void);
extern void func_0200e9b8(int state);
extern void func_0200debc(void *address, unsigned int size);
extern SNDCommand *func_0200fee4(int block);
extern int func_02010e50(int channel, unsigned int data, int err);
extern void func_02010470(void);
int func_020100b4(unsigned int flags) {
    int state = func_0200e9a4();

    if (data_020a62a0.reservedHead == 0) {
        func_0200e9b8(state);
        return 1;
    }

    if (data_020a62a0.sentBlockCount >= 8) {
        if ((flags & 1) == 0) {
            func_0200e9b8(state);
            return 0;
        }
        do {
            func_0200fee4(1);
        } while (data_020a62a0.sentBlockCount >= 8);
        if (data_020a62a0.reservedHead == 0) {
            func_0200e9b8(state);
            return 1;
        }
    }

    func_0200debc(data_020a6580, sizeof(data_020a6580));

    if (func_02010e50(7, (unsigned int) data_020a62a0.reservedHead, 0) < 0) {
        if ((flags & 1) == 0) {
            func_0200e9b8(state);
            return 0;
        }
        while (data_020a62a0.sentBlockCount >= 8 || func_02010e50(7, (unsigned int) data_020a62a0.reservedHead, 0) < 0) {
            func_0200e9b8(state);
            func_0200fee4(0);
            state = func_0200e9a4();
            func_0200debc(data_020a6580, sizeof(data_020a6580));
            if (data_020a62a0.reservedHead == 0) {
                func_0200e9b8(state);
                return 1;
            }
        }
    }

    data_020a62c4[data_020a62a0.sentRingIndex] = data_020a62a0.reservedHead;
    data_020a62a0.sentRingIndex++;
    if (data_020a62a0.sentRingIndex > 8) {
        data_020a62a0.sentRingIndex = 0;
    }
    data_020a62a0.reservedHead = 0;
    data_020a62a0.reservedTail = 0;
    data_020a62a0.sentBlockCount++;
    data_020a62a0.nextTag++;
    func_0200e9b8(state);

    if ((flags & 2) != 0) {
        func_02010470();
    }
    return 1;
}
