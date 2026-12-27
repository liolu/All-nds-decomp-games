/* compiler: dsi/1.1 -O1,p */
#include "m2c.h"

M2C_UNK func_ov000_0206e008();                      /* extern */
M2C_UNK func_ov000_0206e398();               /* extern */
M2C_UNK func_ov000_0206e3ac();               /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020806c0();               /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern void *data_ov000_0208ecc0;
extern M2C_UNK func_ov000_02076f60;

void func_ov000_02076ee0(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    func_ov000_0206e008();
    func_ov000_020806c0(0x14);
    if (M2C_FIELD(data_ov000_0208ecc0, u8 *, 0x29) == 0) {
        func_ov000_0206e398(0);
    }
    if (M2C_FIELD(data_ov000_0208ecc0, u8 *, 0x29) == 0x20) {
        func_ov000_0206e3ac(0);
    }
    func_ov000_02071554(&func_ov000_02076f60);
}
