#include "engine.h"
#include "m2c.h"

void func_02139f18(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021c2568;
extern M2C_UNK data_021c1328;
extern M2C_UNK data_021c1568;
extern M2C_UNK data_021c1928;
extern M2C_UNK data_021c1b68;
extern M2C_UNK data_021c1f28;
extern M2C_UNK data_021c2168;
extern M2C_UNK data_021c0f28;

void func_020bfe48(s32 arg0) {
    if (arg0 != 0) {
        func_02139f18((s32) &data_021c2568, (s32) &data_021c1568, 0x1C0);
        func_02139f18((s32) &data_021c1328, (s32) &data_021c1928, 0x200);
        return;
    }
    func_02139f18((s32) &data_021c1b68, (s32) &data_021c2168, 0x1C0);
    func_02139f18((s32) &data_021c1f28, (s32) &data_021c0f28, 0x200);
}
