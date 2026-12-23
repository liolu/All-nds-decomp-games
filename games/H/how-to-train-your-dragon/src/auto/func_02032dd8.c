/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02032ec4();                            /* extern */
extern M2C_UNK *data_020ea954;
extern M2C_UNK *data_020ea958;
extern M2C_UNK data_0210427c;
extern M2C_UNK func_02032e10;
extern M2C_UNK func_02032e94;

void func_02032dd8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_0210427c, s32 *, 8)    = arg0;
    M2C_FIELD(&data_0210427c, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_0210427c, s32 *, 0x10) = arg2;
    func_02032ec4();
    if (arg3 != 0) {
        data_020ea954 = &func_02032e10;
        data_020ea958 = &func_02032e94;
    }
}
