/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov025_02222db4(...);
void func_020b8d74(...);
void func_ov025_02222dbc(...);
s32 func_ov025_022220a8(...);
void func_01fff558(...);
void func_020bf128(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov025_02225198;

void func_ov025_02222c30(s8 *arg0) {
    s32 sp8[2];
    s32 temp_r0;

    func_020b8d74(arg0 + 0xD8, M2C_FIELD((s8 *) func_ov025_02222db4(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xCC)), s32 *, 0x10));
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0xCC));
    switch ((u32) temp_r0) {
        case 0:
            func_ov025_02222dbc(arg0 + 0x1C8, 0xB, 0x14, 0xC8, 0x28, 0xC8);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 0), 0x52);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 1), 0x54);
            break;
        case 1:
            func_ov025_02222dbc(arg0 + 0x1C8, 8, 0xF, 0x96, 0x32, 0xC8);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 0), 0x4F);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 1), 0x55);
            break;
        case 2:
            func_ov025_02222dbc(arg0 + 0x1C8, 0, 0x14, 0x64, 0x23, 0x7D);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 0), 0x45);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 1), 0x5E);
            break;
        case 3:
            func_ov025_02222dbc(arg0 + 0x1C8, 3, 0xF, 0x64, 0x19, 0x64);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 0), 0x4E);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 1), 0x56);
            break;
        case 4:
            func_ov025_02222dbc(arg0 + 0x1C8, 7, 0xF, 0x5A, 0x1E, 0x7D);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 0), 0x49);
            func_020b8d74(func_ov025_022220a8(arg0 + 0x28, 1), 0x48);
            break;
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov025_02225198));
    func_020bf128(&data_021ebfe9, sp8);
    func_02002a58(sp8);
}
}
