/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_TryToSendPxiData from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * eu/libs/nitro/spi/calls/PMi_TryToSendPxiData.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct PMAsyncState {
    u8 pad_00[0x2c];
    u32 busy;
    PMCallback callback;
    void *arg;
    u32 reserved;
} PMAsyncState;
extern PMAsyncState data_020ef8fc;
extern u32 _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(u32 state);
extern void func_0200b9a8(int command);
u32 func_0200b4d4(u32 *words, int count, u32 reserved, PMCallback callback, void *arg) {
    u32 state = _Z20DisableIRQInterruptsv();

    if (data_020ef8fc.busy != 0) {
        _Z20SetIRQInterruptStatei(state);
        return 1;
    }

    data_020ef8fc.busy     = 1;
    data_020ef8fc.reserved = reserved;
    data_020ef8fc.callback = callback;
    data_020ef8fc.arg      = arg;

    for (int i = 0; i < count; i++) {
        func_0200b9a8(words[i]);
    }

    _Z20SetIRQInterruptStatei(state);
    return 0;
}
