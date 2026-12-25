/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02007b7c from https://github.com/Yokimitsuro/khdays-decomp libs/nitro/snd/calls/func_02007b7c.c (license:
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
extern SNDCommandMgr data_020aa140;
extern SNDCommand *data_020aa164[8];
extern SNDCommand data_020aa420[0x100];
extern int func_02006a40(void);
extern void func_02006a54(int state);
extern void func_02005a7c(void *address, unsigned int size);
extern SNDCommand *func_020079ac(int block);
extern int func_0200875c(int channel, unsigned int data, int err);
extern void func_02007f38(void);
int func_02007b7c(unsigned int flags) {
    int state = func_02006a40();

    if (data_020aa140.reservedHead == 0) {
        func_02006a54(state);
        return 1;
    }

    if (data_020aa140.sentBlockCount >= 8) {
        if ((flags & 1) == 0) {
            func_02006a54(state);
            return 0;
        }
        do {
            func_020079ac(1);
        } while (data_020aa140.sentBlockCount >= 8);
        if (data_020aa140.reservedHead == 0) {
            func_02006a54(state);
            return 1;
        }
    }

    func_02005a7c(data_020aa420, sizeof(data_020aa420));

    if (func_0200875c(7, (unsigned int) data_020aa140.reservedHead, 0) < 0) {
        if ((flags & 1) == 0) {
            func_02006a54(state);
            return 0;
        }
        while (data_020aa140.sentBlockCount >= 8 || func_0200875c(7, (unsigned int) data_020aa140.reservedHead, 0) < 0) {
            func_02006a54(state);
            func_020079ac(0);
            state = func_02006a40();
            func_02005a7c(data_020aa420, sizeof(data_020aa420));
            if (data_020aa140.reservedHead == 0) {
                func_02006a54(state);
                return 1;
            }
        }
    }

    data_020aa164[data_020aa140.sentRingIndex] = data_020aa140.reservedHead;
    data_020aa140.sentRingIndex++;
    if (data_020aa140.sentRingIndex > 8) {
        data_020aa140.sentRingIndex = 0;
    }
    data_020aa140.reservedHead = 0;
    data_020aa140.reservedTail = 0;
    data_020aa140.sentBlockCount++;
    data_020aa140.nextTag++;
    func_02006a54(state);

    if ((flags & 2) != 0) {
        func_02007f38();
    }
    return 1;
}
