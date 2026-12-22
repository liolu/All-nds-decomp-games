#include "m2c.h"

s32 func_02085ccc();                                /* extern */
extern u16 data_020ffc44;
extern M2C_UNK data_ov000_021facc0;
extern M2C_UNK data_ov001_021fe000;

s32 func_02085238(s32 arg0) {
    if (arg0 == 0x7FFF) {
        return func_02085ccc();
    }
    if (data_020ffc44 == 2) {
        return *((M2C_UNK *) ((s8 *) &data_ov001_021fe000 + (arg0 * 4)));
    }
    return *((M2C_UNK *) ((s8 *) &data_ov000_021facc0 + (arg0 * 4)));
}
