/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[0x1c6];
    s32 unk_1cc;
    s32 unk_1d0;
} Obj;

M2C_UNK func_02082348(M2C_UNK);
void func_020834dc(M2C_UNK);
void func_02084a1c(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0207dce0(Obj *arg0) {
    u32 temp_r0;

    temp_r0 = (u32) func_02082348((s32) arg0);
    if ((temp_r0 >= 0xBU) && (temp_r0 < 0x22U)) {
        func_02084a1c((s32) arg0, (s32) M2C_FIELD(arg0->unk_00, u16 *, 0x44), arg0->unk_1cc + arg0->unk_1d0);
        arg0->unk_1d0 = (s32) (arg0->unk_1d0 - 3);
        arg0->unk_05  = (u8) (arg0->unk_05 | 8);
    } else {
        arg0->unk_05 = (u8) (arg0->unk_05 & ~8);
    }
    func_020834dc((s32) arg0);
}
