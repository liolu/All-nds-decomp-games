/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* SND_FlushCommand from blue-dragon-awakened-shadow/src/auto/SND_FlushCommand.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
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
extern SNDCommandMgr data_020fc4c0;
extern SNDCommand *data_020fc4e4[8];
extern SNDCommand data_020fc7a0[0x100];
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02004ca0(void *address, unsigned int size);
extern SNDCommand *func_02007014(int block);
extern int func_02007dc4(int channel, unsigned int data, int err);
extern void func_020075a0(void);
int func_020071e4(unsigned int flags) {
    int state = _Z20DisableIRQInterruptsv();

    if (data_020fc4c0.reservedHead == 0) {
        _Z20SetIRQInterruptStatei(state);
        return 1;
    }

    if (data_020fc4c0.sentBlockCount >= 8) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        do {
            func_02007014(1);
        } while (data_020fc4c0.sentBlockCount >= 8);
        if (data_020fc4c0.reservedHead == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 1;
        }
    }

    func_02004ca0(data_020fc7a0, sizeof(data_020fc7a0));

    if (func_02007dc4(7, (unsigned int) data_020fc4c0.reservedHead, 0) < 0) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        while (data_020fc4c0.sentBlockCount >= 8 || func_02007dc4(7, (unsigned int) data_020fc4c0.reservedHead, 0) < 0) {
            _Z20SetIRQInterruptStatei(state);
            func_02007014(0);
            state = _Z20DisableIRQInterruptsv();
            func_02004ca0(data_020fc7a0, sizeof(data_020fc7a0));
            if (data_020fc4c0.reservedHead == 0) {
                _Z20SetIRQInterruptStatei(state);
                return 1;
            }
        }
    }

    data_020fc4e4[data_020fc4c0.sentRingIndex] = data_020fc4c0.reservedHead;
    data_020fc4c0.sentRingIndex++;
    if (data_020fc4c0.sentRingIndex > 8) {
        data_020fc4c0.sentRingIndex = 0;
    }
    data_020fc4c0.reservedHead = 0;
    data_020fc4c0.reservedTail = 0;
    data_020fc4c0.sentBlockCount++;
    data_020fc4c0.nextTag++;
    _Z20SetIRQInterruptStatei(state);

    if ((flags & 2) != 0) {
        func_020075a0();
    }
    return 1;
}
