/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_020efc54();              /* extern */
extern u8 data_020c1760;
extern s32 data_ov001_020fccc4;

void func_02002634(void *arg0, s8 arg1) {
    if ((arg1 != 0) && (data_020c1760 != 0)) {
        func_ov001_020efc54(data_ov001_020fccc4, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x67A) = arg1;
}
