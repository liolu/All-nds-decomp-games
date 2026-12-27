/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_0206d2cc();                      /* extern */
M2C_UNK func_ov000_02071554();             /* extern */
M2C_UNK func_ov000_02071870();                      /* extern */
M2C_UNK func_ov000_02085ea4();               /* extern */
extern u8 data_ov000_0208eca8;
extern M2C_UNK func_ov000_02074e28;

void func_ov000_02074df0(void) {
    if (data_ov000_0208eca8 == 0) {
        func_ov000_02071870();
    }
    func_ov000_0206d2cc();
    func_ov000_02085ea4(8);
    func_ov000_02071554(&func_ov000_02074e28);
}
