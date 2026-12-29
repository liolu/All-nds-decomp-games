/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_020fec68(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK _fadd(M2C_UNK, s32);                /* extern */
s32 _ffix();                                /* extern */
s32 _fflt(s32);                             /* extern */
M2C_UNK _fsub(s32, M2C_UNK);                /* extern */

void func_0200e714(Obj *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = arg0->unk_00;
    if (temp_r0 > 0) {
        _fadd(0x3F000000, _fflt(temp_r0 << 0xC));
    } else {
        _fsub(_fflt(temp_r0 << 0xC), 0x3F000000);
    }
    ((Unk1 *) &data_027e003c)->unk_00 = _ffix();
    temp_r0_2                         = arg0->unk_04;
    if (temp_r0_2 > 0) {
        _fadd(0x3F000000, _fflt(temp_r0_2 << 0xC));
    } else {
        _fsub(_fflt(temp_r0_2 << 0xC), 0x3F000000);
    }
    ((Unk1 *) &data_027e003c)->unk_04 = _ffix();
    temp_r0_3                         = arg0->unk_08;
    if (temp_r0_3 > 0) {
        _fadd(0x3F000000, _fflt(temp_r0_3 << 0xC));
    } else {
        _fsub(_fflt(temp_r0_3 << 0xC), 0x3F000000);
    }
    ((Unk1 *) &data_027e003c)->unk_08 = _ffix();
    func_020fec68(&data_027e003c, arg1);
}
