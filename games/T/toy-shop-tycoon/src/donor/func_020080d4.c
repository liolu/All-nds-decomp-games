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
extern SNDCommandMgr data_02081e60;
extern SNDCommand *data_02081e84[8];
extern SNDCommand data_02082140[0x100];
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern void func_02005bd8(void *address, unsigned int size);
extern SNDCommand *func_02007f04(int block);
extern int func_02008c84(int channel, unsigned int data, int err);
extern void func_02008490(void);
int func_020080d4(unsigned int flags) {
    int state = _Z20DisableIRQInterruptsv();

    if (data_02081e60.reservedHead == 0) {
        _Z20SetIRQInterruptStatei(state);
        return 1;
    }

    if (data_02081e60.sentBlockCount >= 8) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        do {
            func_02007f04(1);
        } while (data_02081e60.sentBlockCount >= 8);
        if (data_02081e60.reservedHead == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 1;
        }
    }

    func_02005bd8(data_02082140, sizeof(data_02082140));

    if (func_02008c84(7, (unsigned int) data_02081e60.reservedHead, 0) < 0) {
        if ((flags & 1) == 0) {
            _Z20SetIRQInterruptStatei(state);
            return 0;
        }
        while (data_02081e60.sentBlockCount >= 8 || func_02008c84(7, (unsigned int) data_02081e60.reservedHead, 0) < 0) {
            _Z20SetIRQInterruptStatei(state);
            func_02007f04(0);
            state = _Z20DisableIRQInterruptsv();
            func_02005bd8(data_02082140, sizeof(data_02082140));
            if (data_02081e60.reservedHead == 0) {
                _Z20SetIRQInterruptStatei(state);
                return 1;
            }
        }
    }

    data_02081e84[data_02081e60.sentRingIndex] = data_02081e60.reservedHead;
    data_02081e60.sentRingIndex++;
    if (data_02081e60.sentRingIndex > 8) {
        data_02081e60.sentRingIndex = 0;
    }
    data_02081e60.reservedHead = 0;
    data_02081e60.reservedTail = 0;
    data_02081e60.sentBlockCount++;
    data_02081e60.nextTag++;
    _Z20SetIRQInterruptStatei(state);

    if ((flags & 2) != 0) {
        func_02008490();
    }
    return 1;
}
