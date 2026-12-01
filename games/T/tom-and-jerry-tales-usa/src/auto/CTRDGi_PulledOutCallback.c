#include "m2c.h"

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    s32 terminated;
    s32 unk_10;
    s32 unk_14;
    s32 (*isPulledOutFn)(void);
} CTRDGWork;

extern CTRDGWork data_021b38c0;
extern void OS_Terminate(void);
extern void CTRDG_TerminateForPulledOut(void);

void CTRDGi_PulledOutCallback(s32 arg0, s32 arg1) {
    s32 r;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_021b38c0.terminated != 0) {
            return;
        }
        r = 0;
        if (data_021b38c0.isPulledOutFn != NULL) {
            r = data_021b38c0.isPulledOutFn();
        }
        if (r != 0) {
            CTRDG_TerminateForPulledOut();
        }
        data_021b38c0.terminated = 1;
        return;
    }
    OS_Terminate();
}
