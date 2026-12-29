/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Obj;

M2C_UNK func_0200e5ec(M2C_UNK *, u16, u16);         /* extern */
M2C_UNK func_020fdd50(void *, M2C_UNK *, void *);   /* extern */
M2C_UNK _fadd(M2C_UNK, s32);                /* extern */
s32 _ffix();                                /* extern */
s32 _fflt(s32);                             /* extern */
M2C_UNK _fsub(s32, M2C_UNK);                /* extern */

void func_0209fd64(Unk1 *arg0, Unk2 *arg1, Obj *arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_0200e5ec(&data_027e0100, (u16) (arg2->unk_02 * 0x10), (u16) (arg2->unk_04 * 0x10));
    func_020fdd50(arg1, &data_027e0100, arg1);
    temp_r0 = arg0->unk_00;
    if (temp_r0 > 0) {
        _fadd(0x3F000000, _fflt(temp_r0 << 0xC));
    } else {
        _fsub(_fflt(temp_r0 << 0xC), 0x3F000000);
    }
    arg1->unk_00 = (s32) (arg1->unk_00 + _ffix());
    temp_r0_2    = arg0->unk_04;
    if (temp_r0_2 > 0) {
        _fadd(0x3F000000, _fflt(temp_r0_2 << 0xC));
    } else {
        _fsub(_fflt(temp_r0_2 << 0xC), 0x3F000000);
    }
    arg1->unk_04 = (s32) (arg1->unk_04 + _ffix());
    temp_r0_3    = arg0->unk_08;
    if (temp_r0_3 > 0) {
        _fadd(0x3F000000, _fflt(temp_r0_3 << 0xC));
    } else {
        _fsub(_fflt(temp_r0_3 << 0xC), 0x3F000000);
    }
    arg1->unk_08 = (s32) (arg1->unk_08 + _ffix());
}
