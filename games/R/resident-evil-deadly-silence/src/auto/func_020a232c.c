/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a8];
    s8 unk_7a8;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0xdc];
    void *unk_dc;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

s32 func_02074ef0(M2C_UNK);                         /* extern */
M2C_UNK func_02092dd4(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020a232c(Unk3 *arg0) {
    s32 temp_r0;

    if (!(((Obj *) &data_0213bdcc)->unk_44 & 0x7F00) && (((Unk1 *) &data_0213daa8)->unk_74 & 0x40)) {
        temp_r0 = func_02074ef0(0x2F);
        if (temp_r0 >= 0) {
            ((Unk2 *) &data_02144cc0)->unk_dc  = arg0;
            arg0->unk_02                       = (s16) temp_r0;
            ((Unk1 *) &data_0213daa8)->unk_74  = (u16) (((Unk1 *) &data_0213daa8)->unk_74 & ~0x45);
            ((Unk4 *) &data_0214bcc0)->unk_7a8 = 1;
        } else {
            func_02092dd4(0xDE, 0xFF);
        }
    }
    return 0;
}
