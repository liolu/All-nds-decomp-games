/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x38];
    s32 unk_38;
} Unk3;

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
} Obj;

typedef struct {
    s32 w[3];
} Copy12;

s32 func_01ff8000();                             /* extern */
s32 func_01ff8010();                             /* extern */
M2C_UNK func_020fdd1c();         /* extern */
M2C_UNK func_020fdd50();     /* extern */
M2C_UNK func_020fdf70(); /* extern */

void func_02084a1c(Obj *arg0, s32 arg1, s32 arg2) {
    s32 sp4[12];
    s32 temp_r2;
    s32 temp_r6;
    u16 temp_r7;
    Unk1 *temp_r2_2;
    Unk2 *temp_r2_3;
    Unk3 *temp_r2_4;

    *(Copy12 *) (sp4 + 9) = *(Copy12 *) &data_0212e380;
    if (((u32) (arg0->unk_07 << 0x19) >> 0x1F) == 0) {
        temp_r7 = (arg1 & 0xFFF) * 0x10;
        temp_r6 = func_01ff8010(temp_r7);
        func_020fdd1c(sp4, func_01ff8000(temp_r7), temp_r6);
        temp_r2 = arg2 << 0xC;
        func_020fdf70(sp4, sp4, temp_r2, temp_r2, temp_r2);
        func_020fdd50((sp4 + 9), sp4, (sp4 + 9));
        temp_r2_2         = (Unk1 *) (arg0->unk_00);
        temp_r2_2->unk_30 = (s32) (temp_r2_2->unk_30 + (M2C_FIELD((sp4 + 9), s32 *, 0) >> 0xC));
        temp_r2_3         = (Unk2 *) (arg0->unk_00);
        temp_r2_3->unk_34 = (s32) (temp_r2_3->unk_34 + (M2C_FIELD((sp4 + 9), s32 *, 4) >> 0xC));
        temp_r2_4         = (Unk3 *) (arg0->unk_00);
        temp_r2_4->unk_38 = (s32) (temp_r2_4->unk_38 + (M2C_FIELD((sp4 + 9), s32 *, 8) >> 0xC));
    }
}
