/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0xf44];
    void *unk_f44;
    u8 unk_f48[0x8c];
    s8 unk_fd4;
    s8 unk_fd5;
    s8 unk_fd6;
    u8 unk_fd7;
    u8 unk_fd8[0x4];
    s8 unk_fdc;
    u8 unk_fdd[0x8];
    u8 unk_fe5;
    u8 unk_fe6;
    s8 unk_fe7;
} Obj;

s32 func_020ac39c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_020b3a24(M2C_UNK *, u8);               /* extern */

void func_020ac488(void) {
    Unk1 *temp_r1;

    switch (((Obj *) &data_02143cc0)->unk_fd7) { /* irregular */
        case 0:
            ((Obj *) &data_02143cc0)->unk_fe7 = 0;
            ((Obj *) &data_02143cc0)->unk_fe5 = (u8) (((Obj *) &data_02143cc0)->unk_fe5 - 5);
            ((Obj *) &data_02143cc0)->unk_fd7 = 1U;
            ((Obj *) &data_02143cc0)->unk_fdc = 3;
            temp_r1                           = (Unk1 *) (M2C_FIELD(((Obj *) &data_02143cc0)->unk_f44, void **, 0x10));
            temp_r1->unk_00                   = (s32) (M2C_FIELD(temp_r1->unk_08, u16 *, 4) << 0xC);
        /* fallthrough */
        case 1:
            ((Obj *) &data_02143cc0)->unk_fd7 = (u8) (((Obj *) &data_02143cc0)->unk_fd7 + func_020ac39c(2, 0x400));
            return;
        case 2:
            ((Obj *) &data_02143cc0)->unk_fd4 = 1;
            ((Obj *) &data_02143cc0)->unk_fd5 = 0;
            ((Obj *) &data_02143cc0)->unk_fd6 = 0;
            ((Obj *) &data_02143cc0)->unk_fd7 = 0U;
            func_020b3a24((s32 *) data_0213db04, ((Unk2 *) &data_02144cc0)->unk_03);
            return;
    }
}
