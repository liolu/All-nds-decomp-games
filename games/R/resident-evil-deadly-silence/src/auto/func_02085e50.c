/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12];
    u16 unk_12;
    u8 unk_14[0x4];
    u16 unk_18;
    u8 unk_1a[0x6];
    u16 unk_20;
    u16 unk_22;
} Obj;

void func_0207cd2c(M2C_UNK, M2C_UNK);
void func_02085db8(void);
void func_02085de8(void);
void func_02085e1c(void);
void func_02088204(M2C_UNK, M2C_UNK);
M2C_UNK func_020885f0(void);

void func_02085e50(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    func_02085db8();
    if ((arg1 != 0) && (func_020885f0() == 0)) {
        ((Obj *) &data_021374cc)->unk_12 = (u16) (((Obj *) &data_021374cc)->unk_12 + 1);
    }
    ((Obj *) &data_021374cc)->unk_20 = (u16) (((Obj *) &data_021374cc)->unk_20 + 1);
    func_02085de8();
    switch (arg0) {                                 /* irregular */
        default:
        case 0:
            ((Obj *) &data_021374cc)->unk_22 = 0U;
            break;
        case 2:
            ((Obj *) &data_021374cc)->unk_18 = (u16) (((Obj *) &data_021374cc)->unk_18 + 1);
            ((Obj *) &data_021374cc)->unk_22 = (u16) (((Obj *) &data_021374cc)->unk_22 + 1);
            func_02085e1c();
            func_0207cd2c(1, 1);
            var_r4 = 1;
            break;
        case 1:
            var_r4 = 1;
            break;
    }
    func_02088204((s32) ((Obj *) &data_021374cc)->unk_20, var_r4);
}
