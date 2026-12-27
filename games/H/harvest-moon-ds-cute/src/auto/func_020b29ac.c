#include "engine.h"
#include "m2c.h"

void func_0212d9c8(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021d10f4;
extern M2C_UNK data_021cfeb4;
extern M2C_UNK data_021d00f4;
extern M2C_UNK data_021d04b4;
extern M2C_UNK data_021d06f4;
extern M2C_UNK data_021d0ab4;
extern M2C_UNK data_021d0cf4;
extern M2C_UNK data_021cfab4;

void func_020b29ac(s32 arg0) {
    if (arg0 != 0) {
        func_0212d9c8((s32) &data_021d10f4, (s32) &data_021d00f4, 0x1C0);
        func_0212d9c8((s32) &data_021cfeb4, (s32) &data_021d04b4, 0x200);
        return;
    }
    func_0212d9c8((s32) &data_021d06f4, (s32) &data_021d0cf4, 0x1C0);
    func_0212d9c8((s32) &data_021d0ab4, (s32) &data_021cfab4, 0x200);
}
