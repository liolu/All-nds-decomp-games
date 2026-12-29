/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xdc];
    s32 unk_dc;
} Unk4;

typedef struct {
    u8 unk_00[0x543];
    s8 unk_543;
} Unk3;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk2;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk1;

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Obj;

M2C_UNK func_020b818c(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */

s32 func_020a27f0(s32 arg0) {
    if ((((Obj *) &data_02143cc0)->unk_fda == 0) && !(((Unk1 *) &data_0213bdcc)->unk_44 & 0x7F00) &&
        (((Unk2 *) &data_0213daa8)->unk_74 & 0x40)) {
        ((Unk3 *) &data_02147cc0)->unk_543 = 1;
        ((Unk2 *) &data_0213daa8)->unk_74  = (u16) (((Unk2 *) &data_0213daa8)->unk_74 & ~0x45);
        func_020b818c(0x2A, &data_02144c34, 0);
        ((Unk4 *) &data_02144cc0)->unk_dc = arg0;
    }
    return 0;
}
