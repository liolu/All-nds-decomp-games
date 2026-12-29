/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

void func_0209fd64(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f7d84(M2C_UNK, M2C_UNK, M2C_UNK);
M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

void func_020a4fe0(s32 arg0, Obj *arg1, s32 arg2, s32 arg3) {
    func_0209fd64(arg0 + 0x30, (s32) arg1, arg0 + 0x42);
    arg1->unk_00 = _s32_div_f(arg1->unk_00, 0x12);
    arg1->unk_04 = _s32_div_f(0 - arg1->unk_04, 0x12);
    arg1->unk_08 = _s32_div_f(0 - arg1->unk_08, 0x12);
    func_020f7d84((s32) arg1, arg2, arg3);
}
