/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

extern M2C_UNK data_0209981c;
extern M2C_UNK data_0209983c;
extern M2C_UNK data_0209985c;
extern M2C_UNK data_0209988c;
extern M2C_UNK data_0209989c;
extern M2C_UNK data_020998ac;
extern s16 data_020b16ec;

s16 func_0205f0fc(s32 arg0) {
    s16 var_r2;

    var_r2 = 0;
    switch ((s32) data_020b16ec) {                  /* irregular */
        case 0x9A:
            var_r2 = *((u16 *) ((s8 *) &data_0209989c + (arg0 * 2)));
            break;
        case 0xA9:
            var_r2 = *((u16 *) ((s8 *) &data_020998ac + (arg0 * 2)));
            break;
        case 0xCA:
            var_r2 = *((u16 *) ((s8 *) &data_0209983c + (arg0 * 2)));
            break;
        case 0xFC:
            var_r2 = *((u16 *) ((s8 *) &data_0209988c + (arg0 * 2)));
            break;
        case 0xBD:
            var_r2 = *((u16 *) ((s8 *) &data_0209981c + (arg0 * 2)));
            break;
        case 0xEC:
            var_r2 = *((u16 *) ((s8 *) &data_0209985c + (arg0 * 2)));
            break;
    }
    return var_r2;
}
