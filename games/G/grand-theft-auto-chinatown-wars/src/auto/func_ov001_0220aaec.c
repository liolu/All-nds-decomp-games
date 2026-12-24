/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022048a8();                      /* extern */
M2C_UNK func_ov001_02204b4c();                   /* extern */
M2C_UNK func_ov001_02204b60();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern void *data_ov001_0221d8c0;
extern M2C_UNK func_ov001_0220ab40;

void func_ov001_0220aaec(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        func_ov001_022048a8();
        func_ov001_02211290(0x14);
        if (M2C_FIELD(data_ov001_0221d8c0, u8 *, 0x29) == 0) {
            func_ov001_02204b4c(0);
        }
        if (M2C_FIELD(data_ov001_0221d8c0, u8 *, 0x29) == 0x20) {
            func_ov001_02204b60(0);
        }
        func_ov001_02206ee4(&func_ov001_0220ab40);
    }
}
