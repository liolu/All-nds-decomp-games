/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation -flag no-opt_dead_assignments -flag no-opt_optimizecontrolflow */
#include "m2c.h"
extern void func_02010910(void);

extern void WH_ChangeSysState(s32);
extern u16 WM_GetDispersionBeaconPeriod(void);
extern s32 WH_StateInSetParentParam(void);
extern u8 data_ov003_020b22e0[];
extern u8 data_ov003_020aa294[];
extern u8 data_ov003_020aa2ac[];
extern u8 data_ov003_020aa848[];

typedef void (*DbgFn)(void *, ...);

s32 WH_ParentConnect(s32 mode, u16 chan, u16 maxEntry) {
    (void) (*(s32 *) (data_ov003_020b22e0 + 0x10) == 1 || (func_02010910(), 0));
    *(s32 *) (data_ov003_020b22e0 + 0x30) = 0x240;
    *(s32 *) (data_ov003_020b22e0 + 0x28) = 0x200;
    if (*(DbgFn *) (data_ov003_020b22e0 + 0x18) != 0) {
        (*(DbgFn *) (data_ov003_020b22e0 + 0x18))(data_ov003_020aa294, *(s32 *) (data_ov003_020b22e0 + 0x30));
    }
    if (*(DbgFn *) (data_ov003_020b22e0 + 0x18) != 0) {
        (*(DbgFn *) (data_ov003_020b22e0 + 0x18))(data_ov003_020aa2ac, *(s32 *) (data_ov003_020b22e0 + 0x28));
    }
    *(s32 *) (data_ov003_020b22e0 + 0x38) = mode;
    WH_ChangeSysState(3);
    *(u16 *) (data_ov003_020b22e0 + 0xac) = chan;
    *(u16 *) (data_ov003_020b22e0 + 0xd2) = maxEntry;
    *(u16 *) (data_ov003_020b22e0 + 0xb8) = WM_GetDispersionBeaconPeriod();
    *(u16 *) (data_ov003_020b22e0 + 0xd4) = 500;
    *(u16 *) (data_ov003_020b22e0 + 0xd6) = 0xf8;
    *(u16 *) (data_ov003_020b22e0 + 0xb0) = 1;
    *(u16 *) (data_ov003_020b22e0 + 0xb6) = 0;
    *(u16 *) (data_ov003_020b22e0 + 0xb2) = 0;
    *(u16 *) (data_ov003_020b22e0 + 0xae) = 1;
    *(u16 *) (data_ov003_020b22e0 + 0xb4) = (mode == 2) ? 1 : 0;
    if (mode == 0 || mode == 2 || mode == 4) {
        return WH_StateInSetParentParam();
    }
    if (*(DbgFn *) (data_ov003_020b22e0 + 0x18) != 0) {
        (*(DbgFn *) (data_ov003_020b22e0 + 0x18))(data_ov003_020aa848, mode);
    }
    return 0;
}
