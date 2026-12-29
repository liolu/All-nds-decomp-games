/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x5c];
    s8 unk_5c;
    u8 unk_5d[0x7f];
    s32 unk_dc;
    u8 unk_e0[0x5];
    u8 unk_e5;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    void *unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x1414];
    void *unk_1414;
} Obj;

void *func_0200d1f4(void *, M2C_UNK, s32);          /* extern */
M2C_UNK _fadd(M2C_UNK, s32);                /* extern */
s32 _fdiv(s32, s32);                        /* extern */
s8 _ffixu();                                 /* extern */
s32 _ffltu(u8);                              /* extern */
s32 _fflt(M2C_UNK);                         /* extern */
s32 _fmul(s32, s32);                        /* extern */

s32 func_02007f88(M2C_UNK arg0, M2C_UNK arg1) {
    Unk3 *temp_r4;
    s32 temp_r6;
    Unk1 *temp_r0;
    Unk2 *temp_r0_2;

    temp_r0   = (Unk1 *) (((Obj *) data_02137298)->unk_1414);
    temp_r0_2 = (Unk2 *) (func_0200d1f4(temp_r0, arg0, M2C_FIELD(temp_r0->unk_88, s32 *, 0x24)));
    if (temp_r0_2 == NULL) {
        return -5;
    }
    temp_r4 = (Unk3 *) ((temp_r0_2->unk_06 * 0x10C) + (s32) (data_02137298 + 0x3984));
    if (!(temp_r4->unk_dc & 1)) {
        return -6;
    }
    temp_r6 = _ffltu(temp_r0_2->unk_04);
    _fadd(0x3F000000, _fdiv(_fmul(temp_r6, _fflt(arg1)), 0x42FE0000));
    temp_r4->unk_5c = _ffixu();
    temp_r4->unk_e5 = (u8) (temp_r4->unk_e5 | 1);
    return 0;
}
