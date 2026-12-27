/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071870();                      /* extern */
M2C_UNK func_ov000_02071900();                      /* extern */
s32 func_ov000_02085c94();                   /* extern */
extern M2C_UNK data_ov000_0208eca4;
extern M2C_UNK func_ov000_02074b1c;

void func_ov000_02074ac0(void) {
    if (func_ov000_02085c94(1) != 0) {
        return;
    }
    if (func_ov000_02085c94(0) != 0) {
        return;
    }
    if ((M2C_FIELD(&data_ov000_0208eca4, u8 *, 0) == 0) && (M2C_FIELD(&data_ov000_0208eca4, u8 *, 1) == 1)) {
        func_ov000_02071900();
    } else {
        func_ov000_02071870();
    }
    func_ov000_02071554(&func_ov000_02074b1c);
}
