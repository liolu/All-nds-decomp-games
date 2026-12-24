/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fe8();                          /* extern */
M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
M2C_UNK func_ov001_02206f18();              /* extern */
M2C_UNK func_ov001_02206f24();            /* extern */
M2C_UNK func_ov001_0220d544();                   /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_0221524c();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern M2C_UNK func_ov001_0220bd78;
extern M2C_UNK func_ov001_0220e484;

void func_ov001_0220bcf0(void) {
    s32 sp0;

    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0) && (func_ov001_02203fe8() != 0)) {
        func_ov001_0221524c(0);
        func_ov001_02204398();
        func_ov001_02215510(1, 1);
        func_ov001_02215510(0, 0x15);
        func_ov001_02206f24(0, &sp0);
        if (sp0 != 0) {
            func_ov001_02206ef0(2, 1);
            func_ov001_02206ee4(&func_ov001_0220e484);
            return;
        }
        func_ov001_02206ef0(2, 0);
        func_ov001_02206f18(0, 0);
        func_ov001_0220d544(0);
        func_ov001_02206ee4(&func_ov001_0220bd78);
    }
}
