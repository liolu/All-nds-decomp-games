/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
M2C_UNK func_01ff83a8(...);
M2C_UNK func_0200de18(...);
M2C_UNK func_0200de24(...);
M2C_UNK func_0200dee0(...);
M2C_UNK func_0200deec(...);
s32 func_0200e9a4(...);
M2C_UNK func_0200e9b8(...);

void func_01ff8300(void) {
    u32 temp_r4;
    u32 var_r5;
    s8 *var_r6;
    s32 var_r7;
    s32 temp_r8;
    s8 *temp_r9;
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r0;

    temp_r4 = (u32) (*(u32 *)0x027FFC2C);
    if (temp_r4 >= 0x8000U) {
        func_01ff83a8(temp_r4, (u8 *)0x027FFC2C + 0x1D4, 0x160);
    }
    var_r5 = (u32) (M2C_FIELD((s8 *)0x027FFE20, s32 *, 0));
    var_r6 = (s8 *) (M2C_FIELD((s8 *)0x027FFE20, s8 **, 8));
    var_r7 = (s32) (M2C_FIELD((s8 *)0x027FFE20, s32 *, 0xC));
    temp_r8 = (s32) (M2C_FIELD((s8 *)0x027FFE20, s32 *, 0x10));
    temp_r9 = (s8 *) (M2C_FIELD((s8 *)0x027FFE20, s8 **, 0x18));
    temp_r10 = (s32) (M2C_FIELD((s8 *)0x027FFE20, s32 *, 0x1C));
    temp_r11 = (s32) (func_0200e9a4());
    func_0200de24();
    func_0200de18();
    func_0200e9b8(temp_r11);
    func_0200deec();
    func_0200dee0();
    var_r5 += temp_r4;
    if (var_r5 < 0x8000U) {
        temp_r0 = (s32) (0x8000 - var_r5);
        var_r6 += temp_r0;
        var_r7 -= temp_r0;
        var_r5 = (u32) (0x8000);
    }
    func_01ff83a8(var_r5, var_r6, var_r7);
    func_01ff83a8(temp_r8 + temp_r4, temp_r9, temp_r10);
}
}
