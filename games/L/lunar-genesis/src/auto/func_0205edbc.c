/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_020997d4;
extern M2C_UNK data_020997ec;
extern M2C_UNK data_02099810;
extern M2C_UNK data_0209986c;
extern M2C_UNK data_020998cc;
extern M2C_UNK data_020998dc;
extern M2C_UNK data_02099904;

u16 func_0205edbc(s32 arg0, s32 arg1) {
    u16 var_r2;

    var_r2 = 0;
    switch (arg0) {                                 /* irregular */
        case 0x2A:
            var_r2 = *((u16 *) ((s8 *) &data_02099904 + (arg1 * 2)));
            break;
        case 0x0:
            var_r2 = *((u16 *) ((s8 *) &data_020998dc + (arg1 * 2)));
            break;
        case 0x36:
            var_r2 = *((u16 *) ((s8 *) &data_020998cc + (arg1 * 2)));
            break;
        case 0x3A:
            var_r2 = *((u16 *) ((s8 *) &data_020997ec + (arg1 * 2)));
            break;
        case 0x29:
            var_r2 = *((u16 *) ((s8 *) &data_020997d4 + (arg1 * 2)));
            break;
        case 0x37:
            var_r2 = *((u16 *) ((s8 *) &data_02099810 + (arg1 * 2)));
            break;
        case 0x39:
            var_r2 = *((u16 *) ((s8 *) &data_0209986c + (arg1 * 2)));
            break;
    }
    return var_r2;
}
