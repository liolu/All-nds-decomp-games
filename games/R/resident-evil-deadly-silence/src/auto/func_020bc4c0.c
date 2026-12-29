/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_021248b0;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x4];
    u8 unk_08;
    u8 unk_09[0x3];
    M2C_UNK *unk_0c;
    u8 unk_10[0x88];
    s8 unk_98;
    u8 unk_99[0xef];
    s32 unk_188;
} Obj;

M2C_UNK func_020555b4(void *);                      /* extern */
M2C_UNK func_02072dc8(void *, s32);                 /* extern */
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02091514(void *, s32, s32);            /* extern */
M2C_UNK func_020915f0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02091624(void *, s32, s32);            /* extern */
s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020bb594(M2C_UNK);                     /* extern */
M2C_UNK func_020bb6ec(s32);                         /* extern */
M2C_UNK func_020bb780(M2C_UNK, M2C_UNK);            /* extern */
extern u16 data_0213ad98;
extern M2C_UNK data_0213be00;
extern void *data_027e000c;

void func_020bc4c0(void) {
    Unk1 *temp_ip;

    func_020bb594(0x23);
    ((Obj *) data_027e000c)->unk_98 = 0;
    if (func_020b39e4(&data_0213be00, 0x37) != 0) {
        func_020bb6ec(0x8063);
        func_02072dc8(((Obj *) data_027e000c)->unk_00, ((Obj *) data_027e000c)->unk_188);
        temp_ip         = (Unk1 *) (M2C_FIELD(((Obj *) data_027e000c)->unk_00, void **, 0x10));
        temp_ip->unk_00 = (s32) (M2C_FIELD(temp_ip->unk_08, u16 *, 4) << 0xC);
        func_02091624(data_027e000c + 0x54, 0x3FE66666, 0x40400000);
        func_020555b4(data_027e000c);
        func_020915f0(data_027e000c + 0x54, 0, 0);
        func_02091514(data_027e000c + 0x54, 0x7DC, 0x85C);
        func_02075738(0, 0x400);
    } else {
        func_020bb780(0, 0x400);
    }
    ((Obj *) data_027e000c)->unk_0c = &data_021248b0;
    if (data_0213ad98 == 0x1104) {
        ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 2);
    }
}
