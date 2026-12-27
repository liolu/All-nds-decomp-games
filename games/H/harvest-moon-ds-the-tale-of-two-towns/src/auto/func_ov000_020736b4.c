/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

s32 func_ov000_0206d288();                          /* extern */
M2C_UNK func_ov000_0206d868();                      /* extern */
M2C_UNK func_ov000_0206dcd8();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071564();      /* extern */
M2C_UNK func_ov000_0208537c();                   /* extern */
s32 func_ov000_02085c94();                   /* extern */
M2C_UNK func_ov000_020867a4();      /* extern */
M2C_UNK func_ov000_0208764c();                   /* extern */
extern M2C_UNK data_ov000_0208ec88;
extern M2C_UNK func_ov000_02072098;
extern M2C_UNK func_ov000_02072630;
extern M2C_UNK func_ov000_02072c70;
extern M2C_UNK func_ov000_02073f38;

void func_ov000_020736b4(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    if (func_ov000_0206d288() == 0) {
        return;
    }
    func_ov000_0208764c(M2C_FIELD(&data_ov000_0208ec88, s32 *, 8));
    func_ov000_0206dcd8();
    func_ov000_0206d868();
    func_ov000_0208537c(M2C_FIELD(&data_ov000_0208ec88, s32 *, 4));
    func_ov000_020867a4(1, 1);
    func_ov000_020867a4(0, 0x14);
    if (M2C_FIELD(&data_ov000_0208ec88, u8 *, 1) == 0) {
        func_ov000_02071564(0, 0);
        func_ov000_02071554(&func_ov000_02072098);
        return;
    }
    switch (M2C_FIELD(&data_ov000_0208ec88, u8 *, 0)) { /* irregular */
        case 0:
            func_ov000_02071564(0, 1);
            func_ov000_02071554(&func_ov000_02072c70);
            return;
        case 1:
            func_ov000_02071564(0, 1);
            func_ov000_02071554(&func_ov000_02072630);
            return;
        case 2:
            func_ov000_02071564(0, 1);
            func_ov000_02071554(&func_ov000_02073f38);
            return;
    }
}
