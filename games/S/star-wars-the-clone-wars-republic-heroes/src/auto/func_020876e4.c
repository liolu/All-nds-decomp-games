/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208773c();                      /* extern */
M2C_UNK func_02088814(); /* extern */
extern u16 data_020ac9f0;
extern M2C_UNK data_020c5f20;

void func_020876e4(void *arg0) {
    func_02088814(&data_020c5f20, arg0 + 0x20, 1, 0, (s32) data_020ac9f0, arg0 + 0x60, arg0 + 0x880, arg0 + 0xA80,
                  arg0 + 0xC00);
    M2C_FIELD(arg0, s32 *, 0xC20) = 1;
    M2C_FIELD(arg0, s32 *, 0xC24) = 0;
    func_0208773c(arg0);
}
