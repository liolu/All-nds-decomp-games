#include "m2c.h"

M2C_UNK func_0200df84();               /* extern */
M2C_UNK func_0200dff8();               /* extern */
M2C_UNK func_02020070();                      /* extern */
M2C_UNK func_0202015c();                      /* extern */
M2C_UNK func_0202018c();                      /* extern */
M2C_UNK func_020201fc();                      /* extern */
M2C_UNK func_0202022c();                      /* extern */
M2C_UNK func_0202025c();                      /* extern */
M2C_UNK func_0202028c();                      /* extern */
M2C_UNK func_020202fc();                      /* extern */
M2C_UNK func_0202032c();                      /* extern */
M2C_UNK func_020203a4();                      /* extern */
M2C_UNK func_02043e90();       /* extern */
extern M2C_UNK data_02069f64;

void func_020200c0(void *arg0) {
    func_02043e90(arg0 + 0x80, 0, 0x600);
    M2C_FIELD(arg0, s8 *, 0x640) = 0;
    M2C_FIELD(arg0, u8 *, 0x641) = 0x64U;
    M2C_FIELD(arg0, u8 *, 0x642) = 0x64U;
    func_0200df84(&data_02069f64, M2C_FIELD(arg0, u8 *, 0x641));
    func_0200dff8(&data_02069f64, M2C_FIELD(arg0, u8 *, 0x642));
    func_020203a4(arg0);
    func_0202015c(arg0);
    func_0202018c(arg0);
    func_020201fc(arg0);
    func_0202022c(arg0);
    func_0202025c(arg0);
    func_0202028c(arg0);
    func_020202fc(arg0);
    func_0202032c(arg0);
    func_02020070(arg0);
}
