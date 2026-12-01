#include "m2c.h"

M2C_UNK TP_GetCalibratedResult(M2C_UNK);

M2C_UNK TP_WaitBusy(M2C_UNK);

typedef unsigned char u8;

typedef unsigned short u16;

typedef unsigned long u32;

typedef void (*TPRecvCallback)(int result, int operation, int detail);

struct TPSample {
    u32 xy00;
    u16 touch04;
    u16 validity06;
};

struct TPState {
    u8 pad00[4];
    TPRecvCallback callback04;
    u8 pad08[8];
    u16 index10;
    u16 frequence12;
    struct TPSample *samplingBufs14;
    u16 bufSize18;
    u8 pad1a[0x1e];
    u16 errFlags38;
    u16 commandFlags3a;
};

extern int OS_DisableInterrupts(void);

extern void OS_RestoreInterrupts(int state);

extern int func_02053674(int channel, int word, int flag);

extern struct TPState data_021b2450;

void TP_WaitCalibratedResult(M2C_UNK arg0) {
    TP_WaitBusy(1);
    TP_GetCalibratedResult(arg0);
}
