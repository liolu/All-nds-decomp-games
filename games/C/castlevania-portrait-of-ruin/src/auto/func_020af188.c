/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a8624();                       /* extern */
s32 func_020aa4a4();   /* extern */
M2C_UNK func_020ad3d0();                /* extern */
extern u16 data_020f5ccc;
extern u16 data_020f5cd0;
extern u16 data_020f5cd4;
extern u16 data_020f5cd8;
extern M2C_UNK func_020ae910;

void func_020af188(void) {
    func_020ad3d0(0x80, func_020a8624(&func_020ae910));
    func_020ad3d0(0x1D, func_020aa4a4(&func_020ae910, data_020f5cd8, data_020f5cd0, data_020f5ccc, (s32) data_020f5cd4));
}
