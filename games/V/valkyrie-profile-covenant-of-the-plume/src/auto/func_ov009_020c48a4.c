/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Obj7 {
    u8 unk_00[0x20];
    s32 f20;
    s32 f24;
    s32 f28;
    u16 f2C;
    u16 f2E;
} Obj7;

typedef struct Ptr7 {
    u8 unk_00[0x38];
    s32 f38;
} Ptr7;

s32 func_02066d90(s32 a, s32 b, s32 c, s32 d, s32 e);
extern const s32 data_020bd648;
extern Ptr7 *const data_020bd660;

void func_ov009_020c48a4(Obj7 *arg0) {
    Ptr7 **pp;
    const s32 *pv;
    u16 temp;

    pp        = (Ptr7 **) &data_020bd660;
    pv        = &data_020bd648;
    arg0->f28 = 0;
    arg0->f20 = func_02066d90(*pv, arg0->f2C, (*pp)->f38, 0, 0);
    temp      = arg0->f2E;
    if (temp == 0) {
        return;
    }
    arg0->f24 = func_02066d90(*pv, temp, (*pp)->f38, 0, 0);
}
