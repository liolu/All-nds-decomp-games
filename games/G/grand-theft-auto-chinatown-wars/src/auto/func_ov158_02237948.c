/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov158_02237928();
s32 func_0200fa14();
s32 func_02010220();
s64 func_01ff8a30();
void func_0200ff84();
extern M2C_UNK data_0217be40;

void func_ov158_02237948(void *arg0, s32 *arg1) {
    s32 temp_r0;
    s64 temp_ret;

    if (M2C_FIELD(arg0, s32 *, 0xD8) == *arg1) {
        func_ov158_02237928(arg0);
    } else if (M2C_FIELD(arg0, s32 *, 0xD4) == 0xFF) {
        M2C_FIELD(arg0, s32 *, 0xD4) = func_0200fa14(&data_0217be40, 0x253, 0x7F, 2, 1, 0, 0x3F, 0, 0);
        if (M2C_FIELD(arg0, s32 *, 0xD4) != 0xFF) {
            temp_r0 = func_02010220(&data_0217be40, 0x253, 0);
            if (temp_r0 != 0) {
                temp_ret = func_01ff8a30(0x96000, *arg1);
                func_0200ff84(&data_0217be40, M2C_FIELD(arg0, s32 *, 0xD4),
                              temp_r0 - ((s32) ((s32) (temp_ret >> 0xC)) >> 0xC));
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) *arg1;
}
