/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_021347d4();                          /* extern */
M2C_UNK func_ov001_0213490c();                      /* extern */
extern M2C_UNK data_ov001_0224b9f8;

void func_ov001_0213499c(void) {
    if (func_ov001_021347d4() == 0) {
        return;
    }
    func_ov001_0213490c();
    M2C_FIELD(&data_ov001_0224b9f8, s32 *, 0xC) = 3;
}
