/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022146e0();                   /* extern */
M2C_UNK func_ov001_02214c98();           /* extern */
extern void *data_ov001_0221d86c;

void func_ov001_02207014(void *arg0) {
    func_ov001_022146e0(M2C_FIELD(arg0, s32 *, 8));
    func_ov001_02214c98(M2C_FIELD(data_ov001_0221d86c, s32 *, 0x60), arg0);
}
