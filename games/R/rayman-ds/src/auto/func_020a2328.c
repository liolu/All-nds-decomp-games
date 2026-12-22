/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020060a8(); /* extern */
M2C_UNK func_0206b428();                            /* extern */
extern M2C_UNK data_020b9144;
extern M2C_UNK data_020b9164;
extern s32 data_020e1830;
extern s32 data_020e193c;
extern M2C_UNK data_020e1990;

s32 func_020a2328(void) {
    s32 temp_r1;

    if (data_020e193c == 0) {
        func_0206b428();
    }
    temp_r1       = data_020e193c - 1;
    data_020e193c = temp_r1;
    if (temp_r1 == 0) {
        func_020060a8(&data_020b9144, &data_020b9164, 0, 0x96);
    }
    data_020e1830 = ((data_020e193c - 1) * 0x64) + (s32) &data_020e1990;
    return 1;
}
