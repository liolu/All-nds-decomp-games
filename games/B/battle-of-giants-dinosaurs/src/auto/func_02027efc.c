/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02002268();                         /* extern */
M2C_UNK func_02002284();                         /* extern */
M2C_UNK func_02054d58();                    /* extern */
M2C_UNK func_02054da0();                    /* extern */
extern s32 data_020c1764;
extern s32 data_020d0b90;

void func_02027efc(void) {
    func_02054da0(data_020d0b90, 0);
    func_02002284(data_020c1764);
    func_02002268(data_020c1764);
    func_02054d58(data_020d0b90, 1);
}
