/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x10];
    s32 unk_2c;
    u8 unk_30[0x12];
    u16 unk_42;
} Unk1;

typedef struct {
    u8 unk_00[0xf08];
    s32 unk_f08;
    u8 unk_f0c[0x14];
    s32 unk_f20;
    s32 unk_f24;
    u32 unk_f28;
    u32 unk_f2c;
    s8 unk_f30;
    u8 unk_f31[0x3];
    s32 unk_f34;
    s32 unk_f38;
} Obj;

M2C_UNK func_0200ef6c(s32, M2C_UNK *);              /* extern */
s32 func_020765d4(M2C_UNK, M2C_UNK *, s32);         /* extern */
M2C_UNK func_02076664(M2C_UNK *);                   /* extern */
s32 func_02088648();                                /* extern */
M2C_UNK func_0208875c(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
void *func_020f8758(s32);                           /* extern */

void func_020a0864(void) {
    s32 temp_r0;
    Unk1 *temp_r0_2;
    Unk2 *temp_r3;

    if ((((Obj *) &data_02143cc0)->unk_f34 != 0) && (((Obj *) &data_02143cc0)->unk_f38 != 0)) {
        if (func_02088648() != 0) {
            func_0208875c(&data_0213ad28, &data_0213ad29, &data_0213ad2a);
        } else {
            func_02076664(&data_0213ad28);
        }
        temp_r0 = func_020765d4(0, &data_0213ad28, ((Obj *) &data_02143cc0)->unk_f08);
        if (temp_r0 == 0) {
            ((Obj *) &data_02143cc0)->unk_f30 = 0;
            return;
        }
        func_0200ef6c(temp_r0, &data_02144bd4);
        temp_r0_2                         = (Unk1 *) func_020f8758(temp_r0);
        temp_r3                           = (Unk2 *) ((u8 *) temp_r0_2 + 0x3C + temp_r0_2->unk_42);
        ((Obj *) &data_02143cc0)->unk_f20 = (s32) temp_r0_2->unk_18;
        ((Obj *) &data_02143cc0)->unk_f24 = (s32) temp_r0_2->unk_2c;
        ((Obj *) &data_02143cc0)->unk_f2c = (u32) ((u32) (temp_r3->unk_04 & 0x03800000) >> 0x17);
        ((Obj *) &data_02143cc0)->unk_f28 = (u32) ((u32) (temp_r3->unk_04 & 0x700000) >> 0x14);
        ((Obj *) &data_02143cc0)->unk_f30 = 1;
    }
}
