#include "m2c.h"

M2C_UNK func_ov006_02173114();                      /* extern */
M2C_UNK func_ov006_02173390();                      /* extern */
M2C_UNK func_ov006_02176f74();                      /* extern */
M2C_UNK func_ov006_02177004();                      /* extern */
M2C_UNK func_ov006_02177070();                   /* extern */
M2C_UNK func_ov006_021855ec();                      /* extern */
M2C_UNK func_ov006_0218b6d8();               /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218dc98();      /* extern */
extern s32 data_ov006_02194f98;

void func_ov006_02177708(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_0218dc98(0, 0);
    func_ov006_0218dc98(1, 0);
    func_ov006_0218b6d8(1);
    func_ov006_0218b6d8(0);
    func_ov006_02173390();
    func_ov006_02173114();
    func_ov006_02177070(data_ov006_02194f98);
    func_ov006_02177004();
    func_ov006_021855ec();
    func_ov006_02176f74();
}
