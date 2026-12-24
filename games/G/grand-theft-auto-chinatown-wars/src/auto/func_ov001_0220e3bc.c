/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203e40();                      /* extern */
s32 func_ov001_02203fe8();                          /* extern */
M2C_UNK func_ov001_02204398();                      /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206ef0();              /* extern */
M2C_UNK func_ov001_02206f18();              /* extern */
M2C_UNK func_ov001_0221065c();                      /* extern */
s32 func_ov001_02210740();                          /* extern */
void *func_ov001_022109ac();                        /* extern */
M2C_UNK func_ov001_02210cb4();                    /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_0221524c();                   /* extern */
M2C_UNK func_ov001_02215510();              /* extern */
extern u8 data_ov001_0221d8e8;
extern M2C_UNK func_ov001_02209b10;
extern M2C_UNK func_ov001_0220ed30;

void func_ov001_0220e3bc(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0) && (func_ov001_02203fe8() != 0)) {
        do {

        } while (func_ov001_02210740() == 0);
        func_ov001_02203e40();
        func_ov001_0221524c(0);
        func_ov001_02204398();
        func_ov001_02215510(1, 1);
        func_ov001_02215510(0, 0x15);
        if (data_ov001_0221d8e8 != 1) {
            func_ov001_0221065c();
            func_ov001_02210cb4(M2C_FIELD(func_ov001_022109ac(), u8 *, 0xF4));
            func_ov001_02206ef0(2, 1);
            func_ov001_02206ee4(&func_ov001_0220ed30);
            return;
        }
        func_ov001_02206ef0(0, 1);
        func_ov001_02206f18(0, 0);
        func_ov001_02206ee4(&func_ov001_02209b10);
    }
}
