/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x7];
    u8 unk_07;
    u8 unk_08[0x4];
    u8 *unk_0c;
} Obj;

extern s32 func_02088604(void);

s32 func_02087208(Obj *arg0, Unk1 *arg1, s32 arg2) {
    u16 v;

    v = *(u16 *) (arg0->unk_0c) & 0xF;
    if (arg1->unk_05 != 0) {
        return 1;
    }
    if (arg2 != 1) {
        return 1;
    }
    if (arg0->unk_07 == 2 && v == 3) {
        if (func_02088604() != 4) {
            return 1;
        }
        return 0;
    }
    return 1;
}
