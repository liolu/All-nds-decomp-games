/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern s32 data_021248bc;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    s8 unk_07;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a[0x2];
    M2C_UNK *unk_0c;
    u8 unk_10[0x88];
    s8 unk_98;
    u8 unk_99[0x9];
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0xc4];
    s8 unk_168;
    u8 unk_169[0x1f];
    s32 unk_188;
} Obj;

M2C_UNK func_020555b4(void *);                      /* extern */
M2C_UNK func_02072dc8(void *, s32);                 /* extern */
M2C_UNK func_020915f0(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02091624(void *, s32, s32);            /* extern */
s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020bb594(M2C_UNK);                     /* extern */
M2C_UNK func_020bb6ec(M2C_UNK);                     /* extern */
M2C_UNK func_020bb780(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK data_0213bde0;
extern M2C_UNK data_0213be00;
extern void *data_027e000c;

void func_020bc600(void) {
    if (func_020b39e4(&data_0213be00, 0x70) != 0) {
        func_020bb594(0x2F);
    } else {
        func_020bb594(0x22);
    }
    ((Obj *) data_027e000c)->unk_98 = 0;
    if ((func_020b39e4(&data_0213bde0, 0xC0) != 0) && (((Obj *) data_027e000c)->unk_09 == 0x2C)) {
        ((Obj *) data_027e000c)->unk_168 = 1;
        ((Obj *) data_027e000c)->unk_07  = 0;
        ((Obj *) data_027e000c)->unk_a3  = 0;
        func_020bb6ec(0x58);
        func_02072dc8(((Obj *) data_027e000c)->unk_00, ((Obj *) data_027e000c)->unk_188);
        ((Obj *) data_027e000c)->unk_a2                           = 0x3DU;
        *M2C_FIELD(((Obj *) data_027e000c)->unk_00, s32 **, 0x10) = ((Obj *) data_027e000c)->unk_a2 << 0xC;
        func_02091624(data_027e000c + 0x54, 0x3FE66666, 0x40400000);
        func_020555b4(data_027e000c);
        func_020915f0(data_027e000c + 0x54, 0, 0);
    }
    func_020bb780(0, 0x1000);
    ((Obj *) data_027e000c)->unk_0c = &data_021248bc;
}
