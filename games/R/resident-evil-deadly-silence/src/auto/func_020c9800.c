/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x16];
    void *unk_18;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03[0x11];
    s16 unk_14;
} Unk2;

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
    u8 unk_16[0x16];
    u16 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    void *unk_4c;
} Obj;

void *func_020c8da8();                              /* extern */
M2C_UNK func_020c96e0();                            /* extern */

void func_020c9800(void) {
    Unk3 *temp_r0;
    Unk1 *temp_r2;
    Unk2 *temp_r3;

    temp_r2 = (Unk1 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
    if (temp_r2->unk_2c == 0) {
        temp_r2->unk_14 = (s16) (temp_r2->unk_14 - 1);
        temp_r3         = (Unk2 *) (M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8));
        if (temp_r3->unk_14 == 0) {
            temp_r3->unk_02                                                                     = (u8) (temp_r3->unk_02 + 1);
            M2C_FIELD(M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8), s16 *, 0x14) = 4;
            func_020c96e0();
            temp_r0         = (Unk3 *) func_020c8da8();
            temp_r0->unk_01 = 3;
            temp_r0->unk_18 = (void *) M2C_FIELD(((Obj *) &data_0213b890)->unk_4c, void **, 0x2F8);
        }
    }
}
