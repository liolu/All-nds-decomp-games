/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211b728();     /* extern */
s32 func_0211c148(); /* extern */
extern void *data_0217d818;
extern s32 data_022cae34;
extern s32 data_022cae40;
extern s32 data_022cae4c;
extern s32 data_022cae54;
extern M2C_UNK func_0207aa0c;
extern M2C_UNK func_0207bca4;

s32 func_0207a940(void) {
    if (func_0211b728(0xC, &func_0207bca4, 0) != 0) {
        return 0;
    }
    if (func_0211c148(&func_0207aa0c, data_022cae40, (u16) data_022cae54, data_022cae34, (s32) (u16) data_022cae4c,
                      (s32) (u16) M2C_FIELD(data_0217d818, s32 *, 0xC), 0, 0, 0, 0, 0) == 2) {
        return 1;
    }
    return 0;
}
