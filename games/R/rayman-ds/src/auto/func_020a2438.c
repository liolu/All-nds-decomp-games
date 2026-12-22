/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02006c64();     /* extern */
extern s32 data_020e1830;
extern s32 data_020e193c;
extern M2C_UNK data_020e1990;

s32 func_020a2438(void *arg0) {
    s32 temp_ip;

    data_020e193c = 0;
    func_02006c64(&data_020e1990, *M2C_FIELD(arg0, s32 **, 0x64) + 0xC, 0x64);
    temp_ip       = data_020e193c + 1;
    data_020e193c = temp_ip;
    data_020e1830 = ((temp_ip - 1) * 0x64) + (s32) &data_020e1990;
    return 1;
}
