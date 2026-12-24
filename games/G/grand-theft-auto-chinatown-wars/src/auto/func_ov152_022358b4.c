/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
s32 func_02056074();
s32 func_ov152_02235c94();
void func_0200c408();
void func_0200bf0c();
void func_0200c4d0();
extern M2C_UNK data_027e0118;

void func_ov152_022358b4(void *arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    u8 *temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
    }
    temp_r1_2                    = M2C_FIELD(arg0, u8 **, 0xB4);
    M2C_FIELD(arg0, s32 *, 0xBC) = M2C_FIELD(*M2C_FIELD((temp_r1_2 + (*temp_r1_2 * 4)), void ***, 0x14), s32(**)(),
                                             0x1C)(M2C_FIELD((temp_r1_2 + (*temp_r1_2 * 4)), void ***, 0x14));
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r0 != 0) {
        var_r0 = func_ov152_02235c94((s32) arg0, M2C_FIELD(arg0, s32 *, 0xBC), func_02056074(temp_r0));
    } else {
        var_r0 = func_ov152_02235c94((s32) arg0, M2C_FIELD(arg0, s32 *, 0xBC), 0);
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = var_r0;
    func_0200c408(M2C_FIELD(arg0, s32 *, 0xAC), M2C_FIELD(arg0, s32 *, 0x98) + 0x10, M2C_FIELD(arg0, s32 *, 0x9C) + 0x110);
    sp0 = 0x2000;
    func_0200bf0c(M2C_FIELD(arg0, s32 *, 0xAC), (s32) &sp0);
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0xAC), 1);
}
