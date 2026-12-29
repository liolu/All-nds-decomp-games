/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
    void *unk_0c;
    s32 unk_10;
    void *unk_14;
    u8 unk_18[0x4];
    s32 unk_1c;
    u8 unk_20[0x34];
    s32 unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

void *func_02076fc4();                              /* extern */
void *func_020771d4(s32, M2C_UNK);                  /* extern */
void *func_020a0100(u8);                            /* extern */
M2C_UNK func_020f4488(void *, s32);                 /* extern */
M2C_UNK func_020f4658(void *, void *);              /* extern */
M2C_UNK func_020f46c0(s32, s32, void *, M2C_UNK);   /* extern */
s32 func_020f82a8(M2C_UNK *, s32, void *);          /* extern */
M2C_UNK func_020f83f0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f8678(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020f86e8(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_020f8798(s32);                           /* extern */
s32 func_020f8b40(s32, M2C_UNK);                    /* extern */

void *func_02077000(Obj *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0_3;
    Unk2 *temp_r0;
    Unk3 *temp_r0_2;
    Unk1 *temp_r4;

    temp_r4         = (Unk1 *) func_02076fc4();
    temp_r0         = (Unk2 *) func_020f8798(arg0->unk_04);
    temp_r4->unk_0c = (void *) ((u8 *) temp_r0 + M2C_FIELD(((u8 *) temp_r0 + temp_r0->unk_0e), s32 *, 0xC));
    func_020f4658((u8 *) temp_r4 + 0x20, temp_r4->unk_0c);
    func_020f83f0(temp_r4->unk_0c, 0);
    func_020f86e8(temp_r4->unk_0c, 0, 0x400);
    func_020f8678(temp_r4->unk_0c, 0, 0xF);
    func_020f86e8(temp_r4->unk_0c, 1, 0x40);
    func_020f86e8(temp_r4->unk_0c, 1, 0x80);
    func_020f86e8(temp_r4->unk_0c, 1, 0x200);
    if (arg1 == 0) {
        temp_r4->unk_04 = arg0;
        temp_r4->unk_08 = NULL;
        return temp_r4;
    }
    temp_r0_2       = (Unk3 *) func_020771d4(arg1, arg2);
    temp_r4->unk_04 = arg0;
    temp_r4->unk_08 = temp_r0_2;
    temp_r0_3       = func_020f8b40(temp_r0_2->unk_04, 0);
    temp_r4->unk_10 = func_020f82a8(&data_0213b38c, temp_r0_3, temp_r4->unk_0c);
    func_020f46c0(temp_r4->unk_10, temp_r0_3, temp_r4->unk_0c, 0);
    func_020f4488((u8 *) temp_r4 + 0x20, temp_r4->unk_10);
    temp_r4->unk_14 = func_020a0100(M2C_FIELD(temp_r4->unk_0c, u8 *, 0x17));
    temp_r4->unk_54 = (s32) ((M2C_FIELD(temp_r4->unk_14, u8 *, 1) * 0x58) + data_021402e8);
    temp_r4->unk_1c = 0;
    return temp_r4;
}
