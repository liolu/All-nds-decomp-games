/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x10];
    s32 unk_38;
    u8 unk_3c[0x4];
    s32 unk_40;
    s32 unk_44;
} Obj;

void func_020fcf58(M2C_UNK, M2C_UNK);
M2C_UNK func_021054ac(void);
void func_021054c0(M2C_UNK);
void func_02106854(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

void func_020fce8c(Obj *arg0) {
    s32 temp_r6;

    if (((s32) (arg0->unk_24 << 0x1E) >> 0x1F) == 0) {
        return;
    }
    if (arg0->unk_38 != 0) {
        do {
            temp_r6 = func_021054ac();
            func_020fcf58((s32) arg0, 1);
            func_021054c0(temp_r6);
        } while (arg0->unk_38 != 0);
    }
    func_02106854(arg0->unk_44, 0, 1 << arg0->unk_40, 0);
}
