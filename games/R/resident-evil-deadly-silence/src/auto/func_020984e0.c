/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
} Unk2;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    u16 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x2454];
    s32 unk_2454;
} Obj;

void func_0200e5ec();
M2C_UNK func_020fdd50();     /* extern */
M2C_UNK func_020fec68();                /* extern */
M2C_UNK func_02106088();   /* extern */
M2C_UNK func_021060b8();     /* extern */

void func_020984e0(void) {
    s32 sp0[13];
    Unk2 *var_r10;
    Unk1 *var_r9;
    u16 temp_r0;
    u32 var_r8;

    func_021060b8(((Obj *) data_02137ed8)->unk_2454, &data_0213ba84, 0xC);
    func_021060b8(((Obj *) data_02137ed8)->unk_2454 + 0xC, &data_0213ba90, 0xC);
    var_r10 = (Unk2 *) (&data_0213baa8);
    var_r9  = (Unk1 *) (&data_02120664);
    var_r8  = 0;
    do {
        func_0200e5ec(sp0, (s32) var_r9->unk_00, (s32) var_r9->unk_02);
        M2C_FIELD((sp0 + 9), s32 *, 0) = -0x1000;
        M2C_FIELD((sp0 + 9), s32 *, 4) = 0;
        M2C_FIELD((sp0 + 9), s32 *, 8) = 0;
        func_020fdd50((sp0 + 9), sp0, (sp0 + 9));
        func_020fec68((sp0 + 9), (sp0 + 9));
        func_02106088((sp0 + 9), (M2C_UNK *) var_r10, 0xC);
        temp_r0 = var_r9->unk_04;
        var_r9  = (Unk1 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r9 + 6));
        var_r8 += 1;
        var_r10->unk_0c = temp_r0;
        var_r10         = (Unk2 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r10 + 0x10));
    } while (var_r8 < 4U);
}
