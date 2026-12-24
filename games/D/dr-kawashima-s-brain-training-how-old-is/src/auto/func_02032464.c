/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02067760();
void func_02031fb8();
void func_020320e8();
void func_02031bcc();
extern M2C_UNK data_020cbfb8;
extern M2C_UNK data_020cbfe0;
extern M2C_UNK func_0204d780;

void func_02032464(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xB60) < (u32) (M2C_FIELD(arg0, s32 *, 0xB64) + 2)) {
        var_r4 = 1;
    }
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xB68) - M2C_FIELD(arg0, u32 *, 0xB60)) < (u32) (7 - M2C_FIELD(arg0, s32 *, 0xB64))) {
        var_r4 = 2;
    }
    if (var_r4 == 1) {
        func_02067760(&data_020cbfb8, &func_0204d780, 0, 0, 0);
        func_02031fb8(arg0, M2C_FIELD(arg0, s32 *, 0xB64) - 1, 0, 0x280);
        func_02031fb8(arg0, M2C_FIELD(arg0, s32 *, 0xB64), 1, 0x1A80);
        func_02031fb8(arg0, M2C_FIELD(arg0, s32 *, 0xB64) + 1, 2, 0x4A80);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) - 1, 0, 0x140);
        func_020320e8(arg0, (s32) M2C_FIELD(arg0, u32 *, 0xB60), 1, 0x1940);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 1, 2, 0x4940);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 6, 0, 0);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 7, 1, 0x1800);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 8, 2, 0x4800);
    } else {
        func_02067760(&data_020cbfe0, &func_0204d780, 0, 0, 0);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) - 8, 0, 0x280);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) - 7, 1, 0x1A80);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) - 6, 2, 0x4A80);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) - 1, 0, 0x140);
        func_020320e8(arg0, (s32) M2C_FIELD(arg0, u32 *, 0xB60), 1, 0x1940);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 1, 2, 0x4940);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 6, 0, 0);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 7, 1, 0x1800);
        func_020320e8(arg0, M2C_FIELD(arg0, u32 *, 0xB60) + 8, 2, 0x4800);
    }
    func_02031bcc(arg0, var_r4, 0);
    func_02031bcc(arg0, var_r4, 1);
    func_02031bcc(arg0, var_r4, 2);
    func_02031bcc(arg0, var_r4, 3);
}
