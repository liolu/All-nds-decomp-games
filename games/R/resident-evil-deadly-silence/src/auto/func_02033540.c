/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_0211c840;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk5;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
} Unk1;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
    u8 unk_f4e;
    u8 unk_f4f;
    u8 unk_f50[0x24];
    s32 unk_f74;
    s32 unk_f78;
    s32 unk_f7c;
} Obj;

void *func_01ff9190();            /* extern */
s32 func_0201df30();                        /* extern */
M2C_UNK func_0209fbf0();                     /* extern */
M2C_UNK func_020fdd1c();         /* extern */
M2C_UNK func_020fdd50(); /* extern */
M2C_UNK _fadd();                    /* extern */
s32 _fdiv();                        /* extern */
s32 _ffix();                                /* extern */
s32 _fflt();                             /* extern */
M2C_UNK _fmul();                    /* extern */
M2C_UNK _fsub();                    /* extern */
extern M2C_UNK data_02127bf4;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c04;
extern void *data_027e000c;
extern M2C_UNK data_027e003c;
extern M2C_UNK data_027e009c;
extern M2C_UNK data_027e0148;

void func_02033540(void) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r2;
    Unk3 *temp_r0;

    ((Obj *) &data_02143cc0)->unk_f4f = (u8) (((Obj *) &data_02143cc0)->unk_f4f | 0x80);
    temp_r4                           = func_0201df30(((Obj *) &data_02143cc0)->unk_f74, ((Obj *) &data_02143cc0)->unk_f7c);
    if ((((Unk1 *) data_027e000c)->unk_0a & 0x40) && !(((Obj *) &data_02143cc0)->unk_f4d & 1)) {
        ((Unk2 *) &data_02144bc0)->unk_88 = (s16) (temp_r4 - 0x180);
    }
    func_0209fbf0(0xF);
    temp_r1 = ((s32) (0x10000 - (0xFFFF & ((temp_r4 ^ 0x800) * 0x10))) >> 4) * 2;
    func_020fdd1c(&data_027e0148, *((s16 *) ((s8 *) &data_02127bf4 + (temp_r1 * 2))),
                  *((s16 *) ((s8 *) &data_02127bf4 + ((temp_r1 + 1) * 2))));
    temp_r0 = (Unk3 *) func_01ff9190(&data_02144c04, 9);
    _fmul(0x40B00000, _fflt(temp_r0->unk_4c * 0x12));
    ((Unk4 *) &data_027e003c)->unk_00 = _ffix();
    _fmul(0x40B00000, _fflt(temp_r0->unk_50 * 0x12));
    ((Unk4 *) &data_027e003c)->unk_04 = _ffix();
    _fmul(0x40B00000, _fflt(temp_r0->unk_54 * 0x12));
    ((Unk4 *) &data_027e003c)->unk_08 = _ffix();
    func_020fdd50(&data_027e003c, &data_027e0148);
    temp_r5 = _fflt(((Unk5 *) &data_027e009c)->unk_14);
    _fsub(temp_r5, _fdiv(_fflt(((Unk4 *) &data_027e003c)->unk_00), 0x45800000));
    ((Unk5 *) &data_027e009c)->unk_14 = _ffix();
    temp_r5_2                         = _fflt(((Unk5 *) &data_027e009c)->unk_18);
    _fadd(temp_r5_2, _fdiv(_fflt(((Unk4 *) &data_027e003c)->unk_04), 0x45800000));
    ((Unk5 *) &data_027e009c)->unk_18 = _ffix();
    temp_r5_3                         = _fflt(((Unk5 *) &data_027e009c)->unk_1c);
    _fadd(temp_r5_3, _fdiv(_fflt(((Unk4 *) &data_027e003c)->unk_08), 0x45800000));
    ((Unk5 *) &data_027e009c)->unk_1c = _ffix();
    if (((Unk1 *) data_027e000c)->unk_0a & 0x40) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_020fdd50((M2C_UNK *) ((var_r2 * 0xC) + (s32) &data_0211c840), (u8 *) temp_r0 + 0x28, &data_027e003c);
    func_020fdd50(&data_027e003c, &data_027e0148, &data_027e003c);
    temp_r4_2 = _fflt(((Unk5 *) &data_027e009c)->unk_14);
    _fadd(temp_r4_2, _fdiv(_fflt(((Unk4 *) &data_027e003c)->unk_00), 0x45800000));
    ((Obj *) &data_02143cc0)->unk_f74 = _ffix();
    temp_r4_3                         = _fflt(((Unk5 *) &data_027e009c)->unk_18);
    _fsub(temp_r4_3, _fdiv(_fflt(((Unk4 *) &data_027e003c)->unk_04), 0x45800000));
    ((Obj *) &data_02143cc0)->unk_f78 = _ffix();
    temp_r4_4                         = _fflt(((Unk5 *) &data_027e009c)->unk_1c);
    _fsub(temp_r4_4, _fdiv(_fflt(((Unk4 *) &data_027e003c)->unk_08), 0x45800000));
    ((Obj *) &data_02143cc0)->unk_f7c = _ffix();
}
