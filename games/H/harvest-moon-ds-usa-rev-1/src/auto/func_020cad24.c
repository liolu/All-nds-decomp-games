#include "engine.h"
#include "m2c.h"

void func_021444e8(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021cd168;
extern M2C_UNK data_021cbf28;
extern M2C_UNK data_021cc168;
extern M2C_UNK data_021cc528;
extern M2C_UNK data_021cc768;
extern M2C_UNK data_021ccb28;
extern M2C_UNK data_021ccd68;
extern M2C_UNK data_021cbb28;

void func_020cad24(s32 arg0) {
    if (arg0 != 0) {
        func_021444e8((s32) &data_021cd168, (s32) &data_021cc168, 0x1C0);
        func_021444e8((s32) &data_021cbf28, (s32) &data_021cc528, 0x200);
        return;
    }
    func_021444e8((s32) &data_021cc768, (s32) &data_021ccd68, 0x1C0);
    func_021444e8((s32) &data_021ccb28, (s32) &data_021cbb28, 0x200);
}
