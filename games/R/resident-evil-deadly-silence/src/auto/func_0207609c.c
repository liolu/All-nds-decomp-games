/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
    u8 unk_30[0x2];
    u16 unk_32;
    u8 unk_34[0x4];
    s32 unk_38;
} Obj;

M2C_UNK func_02102318();
M2C_UNK func_020f430c(void *);
M2C_UNK func_021022a4(void *, s32, s32);
M2C_UNK func_0210224c();

void func_0207609c(Obj *arg0) {
    s32 r;

    func_02102318();
    arg0->unk_32 = arg0->unk_32 | 1;
    r            = func_020f430c(arg0);
    func_021022a4((u8 *) (u8 *) arg0 + arg0->unk_38, (arg0->unk_2c & 0xFFFF) << 3, r);
    func_0210224c();
}
