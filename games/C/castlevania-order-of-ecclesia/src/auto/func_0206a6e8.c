#include "m2c.h"

extern M2C_UNK data_020ef8cc;
extern M2C_UNK data_020f0164;
extern M2C_UNK data_020f0a08;

void *func_0206a6e8(s32 arg0, s32 arg1) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return (M2C_UNK *) ((s8 *) &data_020f0a08 + (arg1 << 5));
        case 1:
            return (void *) ((arg1 * 0x1C) + (s32) &data_020ef8cc);
        case 2:
            return (void *) ((arg1 * 0x1C) + (s32) &data_020f0164);
        default:
            return (M2C_UNK *) ((s8 *) &data_020f0a08 + (arg1 << 5));
    }
}
