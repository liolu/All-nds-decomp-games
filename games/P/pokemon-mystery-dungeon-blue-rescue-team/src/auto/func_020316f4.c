/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_01ff818c();                         /* extern */
M2C_UNK func_02014484(); /* extern */
M2C_UNK func_02014a64();                         /* extern */
M2C_UNK func_02014b30();                         /* extern */
M2C_UNK func_0202bcec();                      /* extern */
extern u16 data_020b2ebc;
extern u16 data_020b2ec0;
extern void *data_020e0528;

void func_020316f4(s32 arg0) {
    func_01ff818c(M2C_FIELD(data_020e0528, s32 *, 0x98));
    func_02014b30(M2C_FIELD(data_020e0528, s32 *, 0x98));
    if (arg0 != 0) {
        func_02014484(0xC, 0, data_020b2ec0, M2C_FIELD(data_020e0528, s32 *, 0x98), 0);
    } else {
        func_02014484(0xC, 0, data_020b2ebc, M2C_FIELD(data_020e0528, s32 *, 0x98), 0);
    }
    func_0202bcec(data_020e0528 + 0x84);
    func_02014a64(M2C_FIELD(data_020e0528, s32 *, 0x98));
}
