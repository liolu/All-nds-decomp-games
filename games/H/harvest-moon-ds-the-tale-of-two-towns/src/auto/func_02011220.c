/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_ov001_02132dc0();               /* extern */
extern s32 data_0205d5bc;
extern s32 data_0205d5c0;
extern s32 data_0205d5cc;

void func_02011220(s32 arg0, s32 arg1) {
    data_0205d5c0 = 1;
    if ((arg0 == 0) && (arg1 == 0)) {
        data_0205d5cc = 1;
        data_0205d5bc = 1;
        func_ov001_02132dc0(1);
        func_ov001_02132dc0(2);
        func_ov001_02132dc0(3);
    }
}
