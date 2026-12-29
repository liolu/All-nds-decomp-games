/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    s8 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x54];
    s32 unk_7c;
    s32 unk_80;
} Obj;

M2C_UNK func_020703b8(M2C_UNK);
void func_020761b8(M2C_UNK);
void func_020f3de4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f4010(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020f8758(M2C_UNK);

void func_02010e3c(s32 arg0, Obj *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r0                           = func_020703b8(arg0);
    arg1->unk_7c                      = temp_r0;
    ((Unk1 *) &data_02143cc0)->unk_0e = 1;
    func_020761b8(temp_r0);
    ((Unk1 *) &data_02143cc0)->unk_0e = 0;
    temp_r0_2                         = func_020f8758(temp_r0);
    arg1->unk_80                      = temp_r0_2;
    temp_r5                           = arg1->unk_24;
    func_020f4010(temp_r5, temp_r0_2, 0, 0);
    func_020f3de4(temp_r5, temp_r0_2, 0, 0);
}
