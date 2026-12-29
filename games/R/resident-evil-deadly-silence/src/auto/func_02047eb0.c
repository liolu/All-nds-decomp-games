/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0xb];
    u8 unk_a1;
    u8 unk_a2;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u8 unk_18;
    u8 unk_19;
    u16 unk_1a;
    u16 unk_1c;
} Obj;

s32 func_020478fc();                                /* extern */
M2C_UNK func_0204791c();                            /* extern */
M2C_UNK func_02047970(void *);                      /* extern */
M2C_UNK func_02048144(u16, M2C_UNK);                /* extern */
M2C_UNK func_02090234(u8, M2C_UNK);                 /* extern */
s32 func_0209109c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020a835c(void *);                      /* extern */
M2C_UNK func_020a840c(s32);                         /* extern */

s32 func_02047eb0(Unk1 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;
    s32 temp_r4;
    u8 temp_r1;
    u8 temp_r1_2;

    temp_r4 = func_0209109c(arg1, arg2, arg3);
    temp_r1 = ((Obj *) data_02137370)->unk_18;
    if ((temp_r1 != 0) && (temp_r1 == arg0->unk_a2)) {
        func_02048144(((Obj *) data_02137370)->unk_1a, 0);
    }
    temp_r1_2 = ((Obj *) data_02137370)->unk_19;
    if ((temp_r1_2 != 0) && (temp_r1_2 == arg0->unk_a2)) {
        func_02048144(((Obj *) data_02137370)->unk_1c, 0);
    }
    if ((arg0->unk_a1 == 0xC) && (arg0->unk_a2 == data_02137360)) {
        func_0204791c();
    }
    func_02047970(arg0);
    if (arg0->unk_a2 == data_02137360) {
        func_02090234(data_02137364, 1);
    }
    if (arg0->unk_a2 == data_0213736c) {
        func_02090234(data_02137364, 3);
    }
    if (func_020478fc() != 0) {
        func_02090234(data_02137364, 1);
    }
    temp_r0 = arg0->unk_94 & 0x8000;
    if (temp_r0 == 0) {
        func_020a840c(temp_r0);
    }
    func_020a835c(arg0);
    return temp_r4;
}
