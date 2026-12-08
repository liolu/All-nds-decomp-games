/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "m2c.h"

typedef struct WHState {
    u8 pad0[0x10];
    s32 sysState;
    u8 pad14[0x4];
    void (*trace)(void *, s32);
    u8 pad1c[0x8];
    s32 wepKey;
    s32 size28;
    u8 pad2c[0x4];
    s32 size30;
    u8 pad34[0x4];
    s32 mode;
} WHState;

extern WHState data_ov003_020b6440;
extern u8 data_ov003_020ae3f4[];
extern u8 data_ov003_020ae40c[];
extern u8 data_ov003_020b6520[];
extern u8 data_ov003_020ae9a8[];
void func_0200fddc(void);
void WH_ChangeSysState(s32);
s32 WH_StateInSetChildWEPKey(void);
s32 WH_StateInStartChild(void);
void MI_CpuCopy8(void *, void *, u32);
void DC_FlushRange(void *, u32);
void DC_WaitWriteBufferEmpty(void);

s32 WH_ChildConnect(s32 mode, u8 *bss) {
    (void) (data_ov003_020b6440.sysState == 1 || (func_0200fddc(), 0));
    data_ov003_020b6440.size30 = 0x480;
    data_ov003_020b6440.size28 = 0x100;
    if (data_ov003_020b6440.trace != NULL) {
        data_ov003_020b6440.trace(data_ov003_020ae3f4, data_ov003_020b6440.size30);
    }
    if (data_ov003_020b6440.trace != NULL) {
        data_ov003_020b6440.trace(data_ov003_020ae40c, data_ov003_020b6440.size28);
    }
    data_ov003_020b6440.mode = mode;
    WH_ChangeSysState(3);
    if (mode == 1 || mode == 3 || mode == 5) {
        MI_CpuCopy8(bss, data_ov003_020b6520, 0xc0);
        DC_FlushRange(data_ov003_020b6520, 0xc0);
        DC_WaitWriteBufferEmpty();
        if (data_ov003_020b6440.wepKey != 0) {
            return WH_StateInSetChildWEPKey();
        }
        return WH_StateInStartChild();
    }
    if (data_ov003_020b6440.trace != NULL) {
        data_ov003_020b6440.trace(data_ov003_020ae9a8, mode);
    }
    return 0;
}
