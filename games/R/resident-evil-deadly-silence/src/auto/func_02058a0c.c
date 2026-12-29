/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe3];
    u8 unk_e3;
} Unk3;

typedef struct {
    u8 unk_00[0xf43];
    s8 unk_f43;
    u8 unk_f44[0x9];
    u8 unk_f4d;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
    void *unk_08;
} Obj;

s16 func_02070f28(u8);                              /* extern */

s32 func_02058a0c(Obj *arg0) {
    s16 var_r0;
    u8 temp_r1;
    Unk1 *temp_r0;

    temp_r0 = (Unk1 *) (arg0->unk_08);
    temp_r1 = temp_r0->unk_01;
    var_r0  = temp_r0->unk_02;
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0->unk_04, s32 *, 0x30) = (s32) var_r0;
            break;
        case 1:
            M2C_FIELD(arg0->unk_04, s32 *, 0x34) = (s32) var_r0;
            break;
        case 2:
            M2C_FIELD(arg0->unk_04, s32 *, 0x38) = (s32) var_r0;
            break;
        case 3:
            if ((s32) var_r0 >= 0) {
                var_r0 = func_02070f28(((Unk2 *) &data_02143cc0)->unk_f4d);
            } else if (var_r0 == -2) {
                ((Unk2 *) &data_02143cc0)->unk_f43 = 1;
                ((Unk3 *) &data_02144cc0)->unk_e3  = (u8) (((Unk3 *) &data_02144cc0)->unk_e3 | 1);
            }
            M2C_FIELD(arg0->unk_04, s16 *, 0x94) = var_r0;
            break;
        case 4:
            M2C_FIELD(arg0->unk_04, s16 *, 0xAA) = var_r0;
            break;
        case 5:
            M2C_FIELD(arg0->unk_04, s16 *, 0xAC) = var_r0;
            break;
    }
    return 4;
}
