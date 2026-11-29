/* compiler: 1.2/sp3 */
#include "m2c.h"

u64 func_0202fa34(u64, u64);                             /* extern */
s32 func_0200ff30();                                /* extern */
u64 func_0200fdf8();                                /* extern */
M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
extern M2C_UNK data_ov123_020d546c;
extern M2C_UNK data_ov123_020d548c;

void func_ov123_02077280(void) {
    u64 v;

    if (func_0200ff30() != 1) {
        func_02023580(&data_ov123_020d546c, &data_ov123_020d548c, 0, 0x109);
    }
    v = func_0200fdf8();
    func_0202fa34(v << 6, 0x82EA);
}
