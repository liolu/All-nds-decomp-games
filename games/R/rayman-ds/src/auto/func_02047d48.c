/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02045eb0(); /* extern */
M2C_UNK func_02046044();                     /* extern */
extern u8 data_020b7724;
extern s8 data_020c1ef0;
extern s32 data_020c20ac;

void func_02047d48(s32 arg0) {
    if (data_020c1ef0 == 1) {
        return;
    }
    if (data_020c20ac == 0) {
        func_02045eb0(0x30, data_020b7724, 0, 0x31, -1, 0xFF, 0xFF, 0);
    }
    if ((arg0 == 0) || (arg0 >= 0xA)) {
        func_02046044(0);
        func_02045eb0(0x30, data_020b7724, 0, 0x13, -1, 0xFF, 0xFF, 0);
    }
    data_020c20ac = arg0;
}
