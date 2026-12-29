/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk_00;
    u8 unk_01[0x3];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Obj;

M2C_UNK func_0208fdbc();                            /* extern */
void *func_0208fe14();                              /* extern */
M2C_UNK _fadd(M2C_UNK, s32);                /* extern */
s32 _ffix();                                /* extern */
s32 _fflt(s32);                             /* extern */
M2C_UNK _fsub(s32, M2C_UNK);                /* extern */
s32 _s32_div_f(s32, M2C_UNK);                    /* extern */

void func_0208fed8(s32 arg0, Unk1 *arg1, Unk2 *arg2) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    Obj *temp_r0;

    temp_r0 = (Obj *) func_0208fe14();
    if (temp_r0 != NULL) {
        func_0208fdbc();
        if (temp_r0->unk_00 == 1) {
            temp_r0_2 = arg1->unk_00;
            if (temp_r0_2 > 0) {
                _fadd(0x3F000000, _fflt(temp_r0_2 << 0xC));
            } else {
                _fsub(_fflt(temp_r0_2 << 0xC), 0x3F000000);
            }
            temp_r0->unk_04 = _s32_div_f(_ffix(), 0x12);
            temp_r0_3       = arg1->unk_04;
            if (temp_r0_3 > 0) {
                _fadd(0x3F000000, _fflt(temp_r0_3 << 0xC));
            } else {
                _fsub(_fflt(temp_r0_3 << 0xC), 0x3F000000);
            }
            temp_r0->unk_08 = (s32) (0 - _s32_div_f(_ffix(), 0x12));
            temp_r0_4       = arg1->unk_08;
            if (temp_r0_4 > 0) {
                _fadd(0x3F000000, _fflt(temp_r0_4 << 0xC));
            } else {
                _fsub(_fflt(temp_r0_4 << 0xC), 0x3F000000);
            }
            temp_r0->unk_0c = (s32) (0 - _s32_div_f(_ffix(), 0x12));
            temp_r0_5       = arg2->unk_00;
            if (temp_r0_5 > 0) {
                _fadd(0x3F000000, _fflt(temp_r0_5 << 0xC));
            } else {
                _fsub(_fflt(temp_r0_5 << 0xC), 0x3F000000);
            }
            temp_r0->unk_10 = _s32_div_f(_ffix(), 0x12);
            temp_r0_6       = arg2->unk_04;
            if (temp_r0_6 > 0) {
                _fadd(0x3F000000, _fflt(temp_r0_6 << 0xC));
            } else {
                _fsub(_fflt(temp_r0_6 << 0xC), 0x3F000000);
            }
            temp_r0->unk_14 = (s32) (0 - _s32_div_f(_ffix(), 0x12));
            temp_r0_7       = arg2->unk_08;
            if (temp_r0_7 > 0) {
                _fadd(0x3F000000, _fflt(temp_r0_7 << 0xC));
            } else {
                _fsub(_fflt(temp_r0_7 << 0xC), 0x3F000000);
            }
            temp_r0->unk_18 = (s32) (0 - _s32_div_f(_ffix(), 0x12));
            return;
        }
        temp_r0->unk_0c = 0;
        temp_r0->unk_08 = (s32) temp_r0->unk_0c;
        temp_r0->unk_04 = (s32) temp_r0->unk_08;
        temp_r0->unk_18 = 0;
        temp_r0->unk_14 = (s32) temp_r0->unk_18;
        temp_r0->unk_10 = (s32) temp_r0->unk_14;
    }
}
