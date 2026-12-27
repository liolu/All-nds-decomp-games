#include "m2c.h"

s32 func_0200b9d0();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */
M2C_UNK func_0205b3dc();                         /* extern */
M2C_UNK func_02072214();                     /* extern */
M2C_UNK func_02072f30();                     /* extern */
extern s32 data_02165098;
extern s32 data_021650bc;
extern void *data_0226c06c;

void func_02071270(void) {
    data_021650bc = 1;
    if (M2C_FIELD(data_0226c06c, s32 *, 0x728) != 0) {
        func_02072214(2);
    }
    if (M2C_FIELD(data_0226c06c, s32 *, 0x724) == 0) {
        M2C_FIELD(data_0226c06c, s32 *, 0x720) = 0x19;
        func_02072f30(0x10);
        return;
    }
    if (func_0200b9d0() == 0) {
        return;
    }
    func_0205b3dc(data_02165098);
    func_0205a06c(0xC);
}
