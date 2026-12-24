/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0206fdc0(...);
void func_02019b88(...);
void func_0209b40c(...);
s32 func_02004b6c(...);
s32 func_02004b54(...);
void func_0205ca48(...);
void func_020515b8(...);
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021eb1d4;
extern M2C_UNK func_ov141_02235588;

void func_ov141_022355f4(void) {
    s8 *base_0;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r2;
    s8 *temp_r5;

    var_r2  = (s32) (0);
    temp_r5 = (s8 *) (M2C_FIELD(&data_021e1a3c, s8 **, 4));
    temp_r1 = (s32) (M2C_FIELD(M2C_FIELD(&data_021e263c, s8 **, 0x18), s32 *, 0xF0));
    if ((temp_r1 != 0) && (temp_r1 != 3)) {
        var_r2 = (s32) (1);
    }
    if (var_r2 != 0) {
        func_0206fdc0((s32) M2C_FIELD(&data_021e263c, s8 **, 0x18), 5);
    }
    func_02019b88((s32) &data_02178100);
    if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
        func_0209b40c((s32) &data_021eb1d4, 7);
        temp_r4 = (s32) (func_02004b54(func_02004b6c(), 0x243));
        func_0205ca48((s32) &data_021e1ae8, 4, func_02004b54(func_02004b6c(), 0x1AD), temp_r4, 0, 0, 0);
        base_0                         = (s8 *) &data_021e1ae8;
        *(M2C_UNK **) (base_0 + 0x310) = (M2C_UNK *) (&func_ov141_02235588);
        *(s32 *) (base_0 + 0x314)      = (s32) (0);
        M2C_FIELD(temp_r5, s8 *, 0xB0) = (s8) (1);
        return;
    }
    func_0209b40c((s32) &data_021eb1d4, 9);
    func_020515b8((s32) &data_021e1a3c, 0xD, 0, 0, 0, 0);
}
}
