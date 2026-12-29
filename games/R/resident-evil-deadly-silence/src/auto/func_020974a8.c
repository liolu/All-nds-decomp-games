/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s8 unk_24;
    u8 unk_25[0x1f];
    M2C_UNK *unk_44;
} Unk3;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Unk1;

typedef struct {
    s8 unk_00;
    u8 unk_01[0x263];
    u8 unk_264;
    u8 unk_265[0x21ef];
    M2C_UNK *unk_2454;
    u8 unk_2458[0x57];
    u8 unk_24af;
    u8 unk_24b0[0x2];
    u8 unk_24b2;
    u8 unk_24b3;
    u16 unk_24b4;
} Obj;

M2C_UNK func_020035e4(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020038b8(M2C_UNK *);                   /* extern */
M2C_UNK func_0206fcf8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020979dc(M2C_UNK);                     /* extern */
M2C_UNK func_020980c0(void *, void *, u8);          /* extern */
M2C_UNK func_0209814c(void *, u8, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02098248();                            /* extern */
M2C_UNK func_020b8324(M2C_UNK);                     /* extern */
M2C_UNK func_02106088(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK func_021061d8(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_02120694;
extern M2C_UNK data_02120770;
extern M2C_UNK data_02120910;
extern void *data_02137ed8;
extern M2C_UNK data_0213b890;
extern M2C_UNK data_0213f2e8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK func_020985cc;

void func_020974a8(void) {
    Unk2 *temp_r4;

    func_020979dc(1);
    func_021061d8(&data_0213f2e8, 0, 0x100);
    func_020035e4(2, &data_0213f2e8, 0, 0x100);
    temp_r4                           = (Unk2 *) (data_02137ed8 + 4);
    ((Obj *) data_02137ed8)->unk_264  = (u8) ((Obj *) data_02137ed8)->unk_24b2;
    ((Unk1 *) &data_02143cc0)->unk_0e = 1;
    func_0209814c(temp_r4, ((Obj *) data_02137ed8)->unk_24b2, 0, 0);
    func_020980c0(temp_r4, data_02137ed8 + 0x84, ((Obj *) data_02137ed8)->unk_24b2);
    ((Unk1 *) &data_02143cc0)->unk_0e = 0;
    func_02106088(&data_02120910, (u8 *) temp_r4 + 8, 0x12);
    temp_r4->unk_1c = 0x3800;
    func_020038b8(&data_02120694);
    ((Obj *) data_02137ed8)->unk_2454 = &data_02120770;
    ((Obj *) data_02137ed8)->unk_24b4 = (u16) ((((Obj *) data_02137ed8)->unk_24b4 & ~0x1F) | 0xE);
    ((Obj *) data_02137ed8)->unk_24b4 = (u16) (((Obj *) data_02137ed8)->unk_24b4 & ~0x3E0);
    ((Obj *) data_02137ed8)->unk_24b4 = (u16) (((Obj *) data_02137ed8)->unk_24b4 & ~0x7C00);
    func_02098248();
    *(s32 *) 0x04000000               = (*(s32 *) 0x04000000 & ~0x1F00) | 0xD00;
    ((Unk3 *) &data_0213b890)->unk_44 = &func_020985cc;
    ((Obj *) data_02137ed8)->unk_24af = (u8) (((Obj *) data_02137ed8)->unk_24af & ~4);
    func_0206fcf8(0, 2, 0, 0x100);
    ((Unk3 *) &data_0213b890)->unk_24 = 0x2D;
    ((Obj *) data_02137ed8)->unk_00   = 1;
    func_020b8324(0x61);
}
