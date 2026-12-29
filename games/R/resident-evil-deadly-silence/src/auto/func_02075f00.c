/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    u8 unk_04[0x8];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Obj;

void func_020f3de4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f4010(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK func_020f8758(M2C_UNK);

void func_02075f00(Obj *arg0, Unk1 *arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r5;

    var_r5       = arg2;
    arg0->unk_02 = (s16) var_r5;
    arg0->unk_18 = (s32) arg1;
    temp_r4      = func_020f8758(M2C_FIELD(arg1->unk_04, s32 *, 4));
    if (var_r5 == 0xFF) {
        func_020f4010(arg0->unk_0c, temp_r4, 0, 0);
        func_020f3de4(arg0->unk_0c, temp_r4, 0, 0);
        var_r5 = 1;
    }
    func_020f4010(arg0->unk_0c, temp_r4, var_r5, var_r5);
    func_020f3de4(arg0->unk_0c, temp_r4, var_r5, var_r5);
}
