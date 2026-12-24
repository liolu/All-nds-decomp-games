/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02205c38();                      /* extern */
M2C_UNK func_ov001_02205e84();                   /* extern */
M2C_UNK func_ov001_02205e94();                   /* extern */
M2C_UNK func_ov001_02205ea4();                   /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
s32 func_ov001_0220b4e8();                       /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
s32 func_ov001_02214d44();                       /* extern */
extern void *data_ov001_0221d8c4;
extern M2C_UNK func_ov001_0220b2d4;

void func_ov001_0220b274(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        func_ov001_02205c38();
        func_ov001_02211290(0x14);
        if (M2C_FIELD(data_ov001_0221d8c4, u8 *, 0x14) == 0) {
            func_ov001_02205e84(0);
            func_ov001_02205ea4(0);
        } else {
            if (func_ov001_0220b4e8(0x1A) != 0) {
                func_ov001_02205e94(0);
            }
            func_ov001_02205ea4(0);
        }
        func_ov001_02206ee4(&func_ov001_0220b2d4);
    }
}
