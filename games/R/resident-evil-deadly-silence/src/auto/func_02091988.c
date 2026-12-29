/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK _s32_div_f(M2C_UNK, M2C_UNK);

void func_02091988(Obj *arg0) {
    arg0->unk_00 = _s32_div_f(arg0->unk_00 * 0x12, 0x1000);
    arg0->unk_04 = _s32_div_f((0 - arg0->unk_04) * 0x12, 0x1000);
    arg0->unk_08 = _s32_div_f((0 - arg0->unk_08) * 0x12, 0x1000);
}
