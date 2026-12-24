#include "m2c.h"

s32 func_0208fa44();
s32 func_0208fb10();
s32 func_0208fbdc();
extern M2C_UNK data_02106340;

void func_0208f958(s16 arg0, s32 arg1) {
    if (arg0 == -1) {
        return;
    }
    if (!(arg1 & 8)) {
        if (arg1 & 1) {
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02106340 + (arg0 * 0x25C))), s8 *, 0x251) = (s8) func_0208fa44(arg1);
        }
        if (arg1 & 2) {
            M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02106340 + (arg0 * 0x25C))), s8 *, 0x252) = (s8) func_0208fb10(arg1);
        }
        if (!(arg1 & 4)) {
            return;
        }
        M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02106340 + (arg0 * 0x25C))), s8 *, 0x250) = (s8) func_0208fbdc(arg1);
        return;
    }
    if (arg1 & 1) {
        M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02106340 + (arg0 * 0x25C))), s8 *, 0x254) = (s8) func_0208fa44(arg1);
    }
    if (arg1 & 2) {
        M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02106340 + (arg0 * 0x25C))), s8 *, 0x255) = (s8) func_0208fb10(arg1);
    }
    if (!(arg1 & 4)) {
        return;
    }
    M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02106340 + (arg0 * 0x25C))), s8 *, 0x253) = (s8) func_0208fbdc(arg1);
}
