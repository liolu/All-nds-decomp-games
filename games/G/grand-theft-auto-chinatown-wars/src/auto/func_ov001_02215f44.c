/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214cd0();                   /* extern */
extern s32 data_ov001_0221d988;

void func_ov001_02215f44(s32 arg0) {
    func_ov001_02214cd0(M2C_FIELD((data_ov001_0221d988 + (arg0 * 4)), s32 *, 0x800));
}
