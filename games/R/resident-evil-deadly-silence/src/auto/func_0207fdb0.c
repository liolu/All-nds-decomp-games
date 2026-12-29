/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
    u8 unk_38[0x5a];
    u8 unk_92;
} Unk2;

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
} Obj;

void func_020823b4();
s32 func_02082314();                                /* extern */

void func_0207fdb0(Obj *arg0) {
    Unk1 *temp_r1;
    Unk2 *temp_r2;

    if (((s32) M2C_FIELD(arg0->unk_00, s32 *, 0x34) >= 0) || (func_02082314((s32) arg0) != 0)) {
        M2C_FIELD(arg0->unk_00, s32 *, 0x34) = 0;
        func_020823b4((s32) arg0, 0x13, 0, 0);
        temp_r1 = (Unk1 *) (arg0->unk_00);
        temp_r1->unk_92 += 1;
        return;
    }
    if (((u32) (arg0->unk_07 << 0x18) >> 0x1F) != 0) {
        temp_r2 = (Unk2 *) (arg0->unk_00);
        if ((s32) temp_r2->unk_34 <= -0x300) {
            temp_r2->unk_92 = 0xFFU;
        }
    }
}
