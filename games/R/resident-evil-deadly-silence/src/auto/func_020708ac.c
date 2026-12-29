/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk4;

typedef struct {
    u8 unk_00[0xa4];
    s16 unk_a4;
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0x3];
    u8 unk_ad;
    u8 unk_ae[0xa];
    u8 unk_b8;
} Unk3;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09[0x2];
    u8 unk_0b;
} Unk2;

typedef struct {
    u8 unk_00[0x7b0];
    s32 unk_7b0;
} Unk1;

typedef struct {
    u8 unk_00[0xf4a];
    u8 unk_f4a;
    u8 unk_f4b[0x4];
    u8 unk_f4f;
} Obj;

u8 func_0200ea0c();               /* extern */
void *func_02053c74();                        /* extern */
void *func_02053d1c();                              /* extern */
M2C_UNK func_020a31b0();                            /* extern */

void func_020708ac(void) {
    Unk3 *temp_r10;
    s32 temp_r1;
    s32 var_r9;
    Unk2 *var_r6;
    void *temp_r0;

    ((Obj *) &data_02143cc0)->unk_f4f =
        (u8) (((Obj *) &data_02143cc0)->unk_f4a &
              ((((Obj *) &data_02143cc0)->unk_f4f & 0xFE) |
               func_0200ea0c(&data_02144c34, ((Unk1 *) &data_0214bcc0)->unk_7b0, ((Obj *) &data_02143cc0)->unk_f4f)));
    temp_r0 = func_02053d1c();
    if (temp_r0 != 0) {
        var_r6 = (Unk2 *) temp_r0;
        do {
            if (var_r6->unk_08 & 1) {
                var_r6->unk_0b = func_0200ea0c((u8 *) var_r6 + 0x30, ((Unk1 *) &data_0214bcc0)->unk_7b0, var_r6->unk_0b);
            }
            var_r6 = (Unk2 *) func_02053c74(var_r6);
        } while (temp_r0 != var_r6);
    }
    func_020a31b0();
    var_r9 = 0x50;
    do {
        var_r9 -= 1;
        temp_r1  = var_r9 * 0xBC;
        temp_r10 = (Unk3 *) ((s8 *) &data_021489a0 + temp_r1);
        if (*(u8 *) ((s8 *) &data_021489a0 + temp_r1) != 0) {
            if (!(*((u8 *) ((s8 *) &data_0213c08c + (temp_r10->unk_ad * 0x14))) & 0x20)) {
                temp_r10->unk_b8 = 0U;
            } else {
                ((Unk4 *) &data_027e0054)->unk_00 = (s32) temp_r10->unk_a4;
                ((Unk4 *) &data_027e0054)->unk_04 = (s32) temp_r10->unk_a6;
                ((Unk4 *) &data_027e0054)->unk_08 = (s32) temp_r10->unk_a8;
                temp_r10->unk_b8 = func_0200ea0c(&data_027e0054, ((Unk1 *) &data_0214bcc0)->unk_7b0, temp_r10->unk_b8);
            }
        }
    } while (var_r9 > 0);
}
