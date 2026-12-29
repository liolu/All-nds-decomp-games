/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe2];
    s8 unk_e2;
} Unk3;

typedef struct {
    u8 unk_00[0x1c8];
    u8 unk_1c8;
} Unk2;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Obj;

M2C_UNK func_02072768();                            /* extern */
M2C_UNK func_02073020();                            /* extern */
s32 func_02088648();                                /* extern */
M2C_UNK func_02092bac(u32);                         /* extern */
M2C_UNK func_020b64d0();                            /* extern */

s32 func_0207397c(s32 *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;

    if (func_02088648() != 0) {
        return 0;
    }
    if ((s32) ((Obj *) &data_02144bc0)->unk_d8 < 0) {
        ((Unk1 *) &data_0213bdcc)->unk_44 = (s32) (((Unk1 *) &data_0213bdcc)->unk_44 | 0x01000000);
    }
    temp_r0 = (u32) (((Unk2 *) &data_0213bb18)->unk_1c8 << 0x1F) >> 0x1F;
    if (temp_r0 != 0) {
        func_02092bac(temp_r0);
        *arg0 = 4;
        func_02072768();
        func_020b64d0();
        return 1;
    }
    temp_r0_2 = ((Unk1 *) &data_0213bdcc)->unk_44 & 0x01000000;
    if (temp_r0_2 != 0) {
        func_02092bac(temp_r0_2);
        *arg0                             = 1;
        ((Unk3 *) &data_02144cc0)->unk_e2 = 1;
        func_02073020();
        func_020b64d0();
    }
    return 0;
}
