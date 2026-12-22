/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a6f1c();                /* extern */
M2C_UNK func_020ac90c();     /* extern */
M2C_UNK func_020ac978();     /* extern */
extern s32 data_020c3bb4;
extern M2C_UNK data_020c3c38;

s32 func_0205fe34(s32 arg0) {
    func_020ac90c(&data_020c3c38, arg0 << 5, 0);
    func_020a6f1c(data_020c3bb4, 0x20);
    func_020ac978(&data_020c3c38, data_020c3bb4, 0x20);
    return data_020c3bb4;
}
