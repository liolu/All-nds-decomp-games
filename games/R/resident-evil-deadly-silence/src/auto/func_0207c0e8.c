/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x6];
    u8 unk_0a;
} Unk2;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x37];
    u16 unk_42;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x13];
    s8 unk_17;
} Obj;

M2C_UNK func_0208509c(void *);                      /* extern */
M2C_UNK func_02090a10(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02090fc4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020a04b8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020a0518(void *, s32, M2C_UNK);        /* extern */

void func_0207c0e8(Obj *arg0) {
    s32 var_r2;
    Unk1 *temp_lr;
    Unk2 *temp_r1;

    M2C_FIELD(arg0->unk_00, s8 *, 8)     = 1;
    M2C_FIELD(arg0->unk_00, s8 *, 0xB)   = 1;
    temp_lr                              = (Unk1 *) (arg0->unk_00);
    temp_lr->unk_42                      = (u16) * ((u16 *) ((s8 *) &data_0211f298 + (temp_lr->unk_0a * 2)));
    M2C_FIELD(arg0->unk_00, s16 *, 0x44) = 0x800;
    M2C_FIELD(arg0->unk_00, s16 *, 0x46) = 0;
    M2C_FIELD(arg0->unk_00, s8 *, 0x98)  = 0;
    func_020a0518(arg0->unk_00, 0x1BE, 0x28);
    func_020a04b8(arg0->unk_00, 0x28, 0);
    func_02090fc4(0, 0x1000, 0);
    func_0208509c(arg0);
    arg0->unk_17 = 0x1F;
    temp_r1      = (Unk2 *) (arg0->unk_00);
    if (temp_r1->unk_0a != 0) {
        var_r2 = 0x7FF;
    } else {
        var_r2 = 0x7F7;
    }
    func_02090a10(temp_r1->unk_00, 0xB, var_r2);
    M2C_FIELD(arg0->unk_00, s8 *, 0x90) = 1;
}
