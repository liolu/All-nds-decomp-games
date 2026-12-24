/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214c98();           /* extern */
M2C_UNK func_ov001_02216150();                   /* extern */
extern void *data_ov001_0221d960;

void func_ov001_02215078(void *arg0) {
    func_ov001_02216150(M2C_FIELD(arg0, s32 *, 0x28));
    func_ov001_02214c98(M2C_FIELD(data_ov001_0221d960, s32 *, 0x670), arg0);
}
