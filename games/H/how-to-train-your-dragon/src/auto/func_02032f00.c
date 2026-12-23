/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02032ba0();                    /* extern */
extern M2C_UNK data_02104290;

void func_02032f00(void) {
    func_02032ba0(M2C_FIELD(&data_02104290, s32 *, 0), M2C_FIELD(&data_02104290, s32 *, 0xC));
    if (M2C_FIELD(&data_02104290, s32 *, 0x10) != 0) {
        func_02032ba0(M2C_FIELD(&data_02104290, s32 *, 4));
    }
}
