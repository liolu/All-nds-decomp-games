/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x30];
    void *unk_34;
} Obj;

void func_020823b4();
s32 func_02082314();                             /* extern */
s32 func_02082348();                                /* extern */
M2C_UNK func_02086580();                     /* extern */
M2C_UNK func_02088490();                     /* extern */

void func_02080dc4(Obj *arg0) {
    u8 temp_r4;
    Unk1 *temp_r1;

    temp_r4 = M2C_FIELD((M2C_FIELD(arg0->unk_34, s32 *, 4) + (M2C_FIELD(arg0->unk_00, u8 *, 0xA1) * 8)), u8 *, 4);
    if (temp_r4 == func_02082348((s32) arg0)) {
        func_02088490(1);
        func_02086580(0xF);
    }
    if (func_02082314((s32) arg0) != 0) {
        func_020823b4((s32) arg0, 0x18, 0, 1);
        temp_r1 = (Unk1 *) (arg0->unk_00);
        temp_r1->unk_92 += 1;
    }
}
