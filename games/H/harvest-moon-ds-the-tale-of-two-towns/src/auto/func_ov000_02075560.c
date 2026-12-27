/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_020752f0();                      /* extern */
M2C_UNK func_ov000_02075328();                      /* extern */
M2C_UNK func_ov000_0207532c();                      /* extern */
M2C_UNK func_ov000_02080728();                      /* extern */
extern M2C_UNK data_ov000_0208ecac;
extern M2C_UNK func_ov000_02075374;

void func_ov000_02075560(void) {
    func_ov000_020752f0();
    func_ov000_02075328();
    func_ov000_0207532c();
    M2C_FIELD(&data_ov000_0208ecac, u16 *, 2) = (u16) (M2C_FIELD(&data_ov000_0208ecac, u16 *, 2) + 1);
    if ((u32) M2C_FIELD(&data_ov000_0208ecac, u16 *, 2) < 0x438U) {
        return;
    }
    func_ov000_02080728();
    func_ov000_02071554(&func_ov000_02075374);
}
