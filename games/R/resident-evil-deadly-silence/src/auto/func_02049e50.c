/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
} Obj;

M2C_UNK func_01ff9fd8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_02053c74(M2C_UNK);

void func_02049e50(s32 arg0) {
    s32 temp_r0_2;
    Unk2 *var_r6;
    Unk1 *var_r7;
    u32 var_r5;
    Obj *temp_r0;

    var_r7 = (Unk1 *) arg0;
    var_r6 = (Unk2 *) func_02053c74(arg0);
    var_r5 = 0;
    do {
        temp_r0   = (Obj *) ((void *) func_02053c74((s32) var_r6));
        temp_r0_2 = func_01ff9fd8(temp_r0->unk_30, temp_r0->unk_38, var_r7->unk_30, var_r7->unk_38);
        var_r5 += 1;
        var_r7         = (Unk1 *) (s32) var_r6;
        var_r6->unk_44 = (s16) temp_r0_2;
        var_r6         = (Unk2 *) ((s32) temp_r0);
    } while (var_r5 < 8U);
}
