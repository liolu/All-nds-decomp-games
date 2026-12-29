/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x8];
    s32 unk_14;
} Obj;

M2C_UNK func_020f8aa0(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020f8b20(M2C_UNK, M2C_UNK);
M2C_UNK func_020f8b30(M2C_UNK, M2C_UNK);
void func_020fab24(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020fab7c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020faa9c(s32 arg0, Obj *arg1, s32 arg2) {
    s32 temp_r5;
    u8 temp_r1;
    Unk1 *temp_r0;

    temp_r5 = arg1->unk_08;
    temp_r0 = (Unk1 *) ((void *) func_020f8aa0(temp_r5, (s32) (u16) arg2, (s32) ((u32) (arg1->unk_00 * 0x10) >> 0x10)));
    func_020fab7c(arg1->unk_14, func_020f8b30(temp_r5, (s32) temp_r0->unk_02), arg0);
    temp_r1 = temp_r0->unk_03;
    if (temp_r1 == 0xFF) {
        return;
    }
    func_020fab24(arg1->unk_14, func_020f8b20(temp_r5, (s32) temp_r1), arg0);
}
