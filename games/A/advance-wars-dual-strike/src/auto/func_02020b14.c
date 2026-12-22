/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201f858();                     /* extern */
M2C_UNK func_0201ffbc();                            /* extern */
extern s32 data_022c63d8;
extern s32 data_022c63dc;
extern s32 data_022c63e0;

void func_02020b14(s32 arg0, s32 arg1, s32 arg2) {
    data_022c63e0 = arg0;
    data_022c63d8 = arg1;
    data_022c63dc = arg2;
    func_0201ffbc();
    func_0201f858(0);
}
