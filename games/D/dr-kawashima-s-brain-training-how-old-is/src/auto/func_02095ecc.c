/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02095fb0();
void func_020078b4();
M2C_UNK func_020076d8(); /* extern */
M2C_UNK func_02095ddc();               /* extern */
extern s32 data_020cb184;
extern s32 data_020e9234;
extern s32 data_020e9238;
extern M2C_UNK func_02095f8c;

void func_02095ecc(s32 arg0, s32 arg1) {
    if (((u32) arg1 < 0x100U) || (data_020cb184 == -1)) {
        func_02095ddc(*(M2C_UNK *) arg0, arg0 + 4, ((u32) arg1 >> 2) - 1);
        return;
    }
    func_02095fb0();
    data_020e9234 = 1;
    if (data_020e9238 != 0) {
        func_020076d8(data_020cb184, arg0, arg1, &func_02095f8c, &data_020e9234);
        return;
    }
    func_020078b4(data_020cb184, arg0, arg1, &func_02095f8c, &data_020e9234);
}
