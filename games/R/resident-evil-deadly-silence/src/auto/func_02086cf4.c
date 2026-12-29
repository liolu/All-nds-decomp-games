/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    s32 unk_0c;
} Obj;

void func_020fef24(M2C_UNK, M2C_UNK, M2C_UNK);

void func_02086cf4(Unk2 *arg0, Obj *arg1, Unk1 *arg2) {
    s32 temp_r0;
    s32 var_r2;

    func_020fef24((s32) arg1, (s32) arg2, (s32) arg0);
    var_r2  = arg1->unk_00 - arg1->unk_0c;
    temp_r0 = arg2->unk_00 - arg2->unk_0c;
    if (var_r2 > temp_r0) {
        var_r2 = temp_r0;
    }
    arg0->unk_00 = var_r2;
    arg0->unk_04 = (s32) ((s32) arg0->unk_04 >> 1);
    arg0->unk_08 = (s32) ((s32) arg0->unk_08 >> 1);
}
