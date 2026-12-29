/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0xd];
    u8 unk_0d;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x85];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    u8 unk_96[0x2];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0x14];
    s8 unk_bc;
} Obj;

M2C_UNK func_020478e0();                            /* extern */
M2C_UNK func_02047eb0(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02047ff0(void *, u8, M2C_UNK);         /* extern */
s32 func_02088648();                                /* extern */
M2C_UNK func_02090450(u8);                          /* extern */
M2C_UNK func_020b3864(void *);                      /* extern */
M2C_UNK func_020b842c(M2C_UNK, M2C_UNK);            /* extern */

void func_020438c4(void) {
    func_020b3864(data_027e000c);
    ((Obj *) data_027e000c)->unk_0a  = (u8) (((Obj *) data_027e000c)->unk_0a | 0x40);
    ((Obj *) data_027e000c)->unk_a2  = 0;
    ((Obj *) data_027e000c)->unk_a3  = 0;
    ((Obj *) data_027e000c)->unk_a1  = 0xAU;
    ((Obj *) data_027e000c)->unk_98  = 0;
    ((Obj *) data_027e000c)->unk_a6  = 0;
    ((Unk1 *) data_02137370)->unk_0d = (u8) (((Unk1 *) data_02137370)->unk_0d & ~2);
    ((Obj *) data_027e000c)->unk_bc  = 0;
    func_02090450(data_02137364);
    data_02137364                   = 0;
    ((Obj *) data_027e000c)->unk_94 = 1;
    func_020478e0();
    func_02047ff0(data_027e000c, ((Obj *) data_027e000c)->unk_a1, 0);
    func_02047eb0(data_027e000c, 0, 0x1000, 5);
    ((Obj *) data_027e000c)->unk_90 = 8;
    ((Obj *) data_027e000c)->unk_91 = 0;
    ((Obj *) data_027e000c)->unk_92 = 0;
    ((Obj *) data_027e000c)->unk_93 = 1;
    if ((((Unk2 *) &data_0213ad48)->unk_04 == 0) && (func_02088648() == 0)) {
        func_020b842c(0, 0x11);
        ((Unk3 *) &data_0213daa8)->unk_74 = (u16) (((Unk3 *) &data_0213daa8)->unk_74 & 0xFFFFFEFE);
    }
}
