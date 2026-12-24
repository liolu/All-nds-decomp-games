/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002010();                 /* extern */
M2C_UNK func_020a1984();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov017_022264e8();                /* extern */
extern M2C_UNK data_ov017_02227718;

void *func_ov017_022264ac(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov017_02227718;
    func_ov017_022264e8(arg0 + 0x20);
    func_020a1984(arg0 + 0xB78);
    func_02002010(arg0 + 0xB78, 0);
    M2C_FIELD(arg0, s32 *, 0xB74) = 6;
    return arg0;
}
