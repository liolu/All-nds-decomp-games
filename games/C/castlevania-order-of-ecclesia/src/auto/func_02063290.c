#include "m2c.h"

extern M2C_UNK data_020ef48c;
extern M2C_UNK data_020ef4c4;
extern M2C_UNK data_020ef50c;
extern M2C_UNK data_020ef6b0;
extern M2C_UNK data_020ef8cc;
extern M2C_UNK data_020efb88;
extern M2C_UNK data_020efe58;
extern M2C_UNK data_020f04c8;
extern M2C_UNK data_020f0a08;

s32 func_02063290(u32 arg0, s32 arg1) {
    void *var_r2;

    var_r2 = NULL;
    switch (arg0) {
        default:
            break;
        case 2:
            var_r2 = (M2C_UNK *) ((s8 *) &data_020f0a08 + (arg1 << 5));
            break;
        case 3:
            var_r2 = (void *) ((arg1 * 0x1C) + (s32) &data_020ef8cc);
            break;
        case 4:
            var_r2 = (void *) ((arg1 * 0x1C) + (s32) &data_020ef8cc);
            break;
        case 5:
            var_r2 = (void *) ((arg1 * 0xC) + (s32) &data_020f04c8);
            break;
        case 6:
            var_r2 = (void *) ((arg1 * 0x14) + (s32) &data_020ef6b0);
            break;
        case 7:
            var_r2 = (void *) ((arg1 * 0x14) + (s32) &data_020efb88);
            break;
        case 8:
            var_r2 = (void *) ((arg1 * 0x14) + (s32) &data_020ef50c);
            break;
        case 9:
            var_r2 = (void *) ((arg1 * 0x14) + (s32) &data_020efe58);
            break;
        case 10:
            var_r2 = (void *) ((arg1 * 0x1C) + (s32) &data_020ef48c);
            break;
        case 11:
            var_r2 = (void *) ((arg1 * 0xC) + (s32) &data_020ef4c4);
            break;
    }
    return (s32) var_r2;
}
