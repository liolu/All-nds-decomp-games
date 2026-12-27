#include "m2c.h"

M2C_UNK func_02019bb4();          /* extern */
s32 func_02019c3c();                         /* extern */
M2C_UNK func_02019d58();                         /* extern */
M2C_UNK func_02019d84();                     /* extern */
M2C_UNK func_02019de4();                     /* extern */
M2C_UNK func_0201c038();                /* extern */
extern M2C_UNK data_ov006_021950a0;
extern M2C_UNK func_ov006_0218d180;

void func_ov006_0218d0d0(void) {
    u16 temp_r1;

    M2C_FIELD(&data_ov006_021950a0, s32 *, 4) = (s32) * (s32 *) 0x04000210;
    func_02019d58(0x40018);
    func_02019d84(1);
    M2C_FIELD(&data_ov006_021950a0, s32 *, 0) = func_02019c3c(1);
    func_02019bb4(1, &func_ov006_0218d180);
    func_02019de4(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_0201c038(1, temp_r1);
}
