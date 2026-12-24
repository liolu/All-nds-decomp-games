/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fe8();                          /* extern */
M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02204670();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
M2C_UNK func_ov001_022146e0();                   /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
M2C_UNK func_ov001_02215f60();                   /* extern */
extern M2C_UNK data_ov001_0221d888;
extern M2C_UNK func_ov001_02207664;
extern M2C_UNK func_ov001_02207a0c;
extern M2C_UNK func_ov001_02207e34;
extern M2C_UNK func_ov001_02208ab0;

void func_ov001_022084e8(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0) && (func_ov001_02203fe8() != 0)) {
        func_ov001_02215f60(M2C_FIELD(&data_ov001_0221d888, s32 *, 8));
        func_ov001_02204670();
        func_ov001_02204398();
        func_ov001_022146e0(M2C_FIELD(&data_ov001_0221d888, s32 *, 4));
        func_ov001_02215510(1, 1);
        func_ov001_02215510(0, 0x14);
        if (M2C_FIELD(&data_ov001_0221d888, u8 *, 1) == 0) {
            func_ov001_02206ef0(0, 0);
            func_ov001_02206ee4(&func_ov001_02207664);
            return;
        }
        switch (M2C_FIELD(&data_ov001_0221d888, u8 *, 0)) { /* irregular */
            case 0:
                func_ov001_02206ef0(0, 1);
                func_ov001_02206ee4(&func_ov001_02207e34);
                return;
            case 1:
                func_ov001_02206ef0(0, 1);
                func_ov001_02206ee4(&func_ov001_02207a0c);
                return;
            case 2:
                func_ov001_02206ef0(0, 1);
                func_ov001_02206ee4(&func_ov001_02208ab0);
                break;
        }
    }
}
