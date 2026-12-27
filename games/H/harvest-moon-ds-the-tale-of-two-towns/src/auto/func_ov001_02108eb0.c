/* compiler: dsi/1.2 */
#include "m2c.h"

u16 *func_ov001_020e8848();                  /* extern */
extern s32 data_02051a88;
extern s32 data_02051a8c;

void func_ov001_02108eb0(M2C_UNK arg0) {
    data_02051a8c = *func_ov001_020e8848() << 8;
    data_02051a88 = M2C_FIELD(func_ov001_020e8848(arg0), u16 *, 2) << 8;
}
