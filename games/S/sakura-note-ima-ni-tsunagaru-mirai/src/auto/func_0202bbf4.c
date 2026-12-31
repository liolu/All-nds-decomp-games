/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0202bbb4(s32 arg0);
s32 func_02013104(s32 target, u32 id);
extern u8 OVERLAY_0_ID[];
extern u8 OVERLAY_1_ID[];
s32 func_0200ecf4(void);

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Slot;

extern Slot data_02093700;

s32 func_0202bbf4(s32 arg0) {
    s32 old;

    old = data_02093700.unk_04;
    if (old != arg0 && old != -1) {
        func_0202bbb4(arg0);
    }
    switch (arg0) {
    case 0:
        if (func_02013104(0, (u32) OVERLAY_0_ID) == 0) {
            func_0200ecf4();
        }
        break;
    case 1:
        if (func_02013104(0, (u32) OVERLAY_1_ID) == 0) {
            func_0200ecf4();
        }
        break;
    }
    data_02093700.unk_04 = arg0;
    data_02093700.unk_00 = arg0;
    return old;
}
