/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020c4468 from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/snd/calls/func_020c4468.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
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
extern SNDCommand *data_021fa424[8];
extern SNDCommand data_021fa6e0[0x100];
extern int func_020c2e48(void);
extern void func_020c2e5c(int state);
extern void func_020c249c(void *address, unsigned int size);
extern SNDCommand *func_020c4298(int block);
extern int func_020c5124(int channel, unsigned int data, int err);
extern void func_020c4824(void);
int func_020c4468(unsigned int flags) {
    int state = func_020c2e48();

    if (data_021fa400.reservedHead == 0) {
        func_020c2e5c(state);
        return 1;
    }

    if (data_021fa400.sentBlockCount >= 8) {
        if ((flags & 1) == 0) {
            func_020c2e5c(state);
            return 0;
        }
        do {
            func_020c4298(1);
        } while (data_021fa400.sentBlockCount >= 8);
        if (data_021fa400.reservedHead == 0) {
            func_020c2e5c(state);
            return 1;
        }
    }

    func_020c249c(data_021fa6e0, sizeof(data_021fa6e0));

    if (func_020c5124(7, (unsigned int) data_021fa400.reservedHead, 0) < 0) {
        if ((flags & 1) == 0) {
            func_020c2e5c(state);
            return 0;
        }
        while (data_021fa400.sentBlockCount >= 8 || func_020c5124(7, (unsigned int) data_021fa400.reservedHead, 0) < 0) {
            func_020c2e5c(state);
            func_020c4298(0);
            state = func_020c2e48();
            func_020c249c(data_021fa6e0, sizeof(data_021fa6e0));
            if (data_021fa400.reservedHead == 0) {
                func_020c2e5c(state);
                return 1;
            }
        }
    }

    data_021fa424[data_021fa400.sentRingIndex] = data_021fa400.reservedHead;
    data_021fa400.sentRingIndex++;
    if (data_021fa400.sentRingIndex > 8) {
        data_021fa400.sentRingIndex = 0;
    }
    data_021fa400.reservedHead = 0;
    data_021fa400.reservedTail = 0;
    data_021fa400.sentBlockCount++;
    data_021fa400.nextTag++;
    func_020c2e5c(state);

    if ((flags & 2) != 0) {
        func_020c4824();
    }
    return 1;
}
