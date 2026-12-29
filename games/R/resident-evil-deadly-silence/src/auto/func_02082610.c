/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
    u8 unk_08[0x2];
    s16 unk_0a;
    s8 unk_0c;
} Obj;

s32 func_02082314(void *);                          /* extern */
M2C_UNK func_020823b4(void *, u8, M2C_UNK, M2C_UNK); /* extern */
s32 func_02083e20();                                /* extern */

void func_02082610(Obj *arg0) {
    Unk1 *temp_r1;

    arg0->unk_0a = (s16) (arg0->unk_0a - 1);
    if (((s32) arg0->unk_0a <= 0) || (func_02083e20() >= (s32) arg0->unk_0c)) {
        temp_r1         = (Unk1 *) (arg0->unk_00);
        temp_r1->unk_92 = (u8) (temp_r1->unk_92 + 1);
        arg0->unk_07    = (u8) (arg0->unk_07 | 2);
        return;
    }
    if (func_02082314(arg0) != 0) {
        func_020823b4(arg0, M2C_FIELD(arg0->unk_00, u8 *, 0xA1), 0, 0);
    }
}
