/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    u8 unk_03;
    s8 unk_04;
    u8 unk_05;
    u8 unk_06;
    s8 unk_07;
    s32 unk_08;
} Obj;

M2C_UNK func_02013444(M2C_UNK);
M2C_UNK func_020134a0(M2C_UNK);

void func_020134fc(Obj *arg0) {
    s8 temp_r0;
    s8 var_r2;

    temp_r0 = arg0->unk_07;
    var_r2  = -1;
    if (temp_r0 == 0) {
        var_r2 = (s8) func_020134a0(arg0->unk_08);
    } else if (temp_r0 == 1) {
        var_r2 = (s8) func_02013444(arg0->unk_08);
    }
    arg0->unk_00 = var_r2;
    arg0->unk_01 = -1;
    arg0->unk_02 = -1;
    if (((Unk1 *) &data_0213ae4c)->unk_02 != 0) {
        if (var_r2 != -1) {
            arg0->unk_01 = var_r2;
            if (arg0->unk_04 == var_r2) {
                arg0->unk_02 = var_r2;
                arg0->unk_05 = 0xFAU;
            } else {
                arg0->unk_04 = var_r2;
                arg0->unk_05 = 0U;
            }
        } else {
            arg0->unk_04 = -1;
        }
    }
    arg0->unk_05 = (u8) (arg0->unk_05 + 1);
    if ((u32) ((Unk1 *) &data_0213ae4c)->unk_03 < (u32) arg0->unk_05) {
        arg0->unk_05 = 0xFAU;
        arg0->unk_04 = -1;
    }
}
