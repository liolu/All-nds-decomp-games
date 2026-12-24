/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aac74();                         /* extern */
s32 func_020aac84();                                /* extern */
M2C_UNK func_020abaa0();                   /* extern */
M2C_UNK func_020ababc();                   /* extern */
s32 func_020c0590();                       /* extern */
M2C_UNK func_020c059c();              /* extern */
s32 func_020c05a8();                       /* extern */
M2C_UNK func_020c05b4();              /* extern */
M2C_UNK func_ov000_0220b3b4();        /* extern */
M2C_UNK func_ov000_0220b41c();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_027e028c;

void func_ov000_0220b318(void *arg0) {
    u8 var_r0;

    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if (func_020c05a8(&data_021ebfe9) == 0) {
        if (M2C_FIELD(arg0, s32 *, 8) == 0) {
            func_020aac74(0);
            if (func_020aac84() != 0) {
                if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                M2C_FIELD(arg0, u8 *, 0xC) = var_r0;
            }
            if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
                if (func_020c0590(&data_021ebfe9) == 0) {
                    func_020abaa0(&data_021ebfe3);
                } else {
                    func_020ababc(&data_021ebfe3);
                }
                func_020c059c(&data_021ebfe9, 1);
                func_020c05b4(&data_021ebfe9, 1);
                return;
            }
            func_ov000_0220b3b4(&data_027e028c, 0);
            func_020c059c(&data_021ebfe9, 1);
            func_020c05b4(&data_021ebfe9, 1);
        }
    } else {
        func_020c05b4(&data_021ebfe9, 0);
        func_ov000_0220b41c(arg0);
    }
}
