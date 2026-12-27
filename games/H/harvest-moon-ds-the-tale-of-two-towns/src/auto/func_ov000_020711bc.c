/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201c7d0();                     /* extern */
M2C_UNK func_0201cdc0();                            /* extern */
M2C_UNK func_0201cf34();                     /* extern */
M2C_UNK func_0201cf7c();                /* extern */
s32 func_02028c7c();                                /* extern */
s32 func_02028e68();                                /* extern */
M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_02029d98();                            /* extern */
M2C_UNK func_0202bba4();                            /* extern */
M2C_UNK func_ov000_02084f80();                      /* extern */
M2C_UNK func_ov000_02085c30();                      /* extern */
M2C_UNK func_ov000_02086a74();                   /* extern */
s32 func_ov000_02086b28();          /* extern */
M2C_UNK func_ov000_02086b4c();                 /* extern */
M2C_UNK func_ov000_02086bcc();                      /* extern */
M2C_UNK func_ov000_0208738c();                      /* extern */
M2C_UNK func_ov000_02087988();                      /* extern */
M2C_UNK func_ov000_02087b98();                      /* extern */
M2C_UNK func_ov003_02293d38();                      /* extern */
extern M2C_UNK data_ov000_0208ec4c;

void func_ov000_020711bc(void) {
    s32 sp0;
    u16 temp_r1;

    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    func_0201cf7c(0, temp_r1);
    *(s32 *) 0x04001000 &= ~0x10000;
    if (func_02028c7c() == 0) {
        func_02029964();
    }
    if (func_02028e68() == 0) {
        func_02029964();
    }
    func_0201cf34(0);
    func_0201cdc0();
    func_0201c7d0(-1);
    func_0202bba4();
    func_02029d98();
    func_0201cf7c();
    *(M2C_UNK *) 0x04001000 = (s32) (*(M2C_UNK *) 0x04001000 & ~0x10000);
    func_ov000_02087988();
    func_ov000_02086a74(M2C_FIELD(&data_ov000_0208ec4c, s32 *, 4));
    func_ov000_0208738c();
    func_ov000_02087b98();
    func_ov000_02084f80();
    func_ov000_02086bcc();
    func_ov000_02085c30();
    sp0 = func_ov000_02086b28(0x700, 0x20);
    func_ov003_02293d38();
    func_ov000_02086b4c(&sp0);
}
