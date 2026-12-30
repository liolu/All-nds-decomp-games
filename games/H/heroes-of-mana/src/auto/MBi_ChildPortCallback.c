/* Reconstructed from USA ARM9 at 0x020dbb68 (112 bytes).
 * Names and types are inferred from the binary.
 */
#include "m2c.h"

typedef struct PortRecvArg {
    u16 apiid;
    u16 errcode;
    u16 state;
} PortRecvArg;

typedef struct MBiChild {
    u8 pad_0[0x51C];
    void (*callback)(s32, PortRecvArg *);
} MBiChild;

typedef struct MBiChildWork {
    u8 pad_0[0x8];
    MBiChild *child;
} MBiChildWork;

extern MBiChildWork WM_DMA_NO;

void MBi_ChildPortCallback(PortRecvArg *arg) {
    u16 state;

    if (arg->errcode != 0) {
        return;
    }
    state = arg->state;
    switch (state) {
        case 7:
        case 9:
        case 25:
        case 26:
            return;
        case 21:
            WM_DMA_NO.child->callback(9, arg);
            return;
    }
}
