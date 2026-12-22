/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0209e570();    /* extern */
extern s32 data_020f5884;
extern s32 data_020f5888;
extern s32 data_020f588c;

void func_0208d280(void *arg0, s32 arg1) {
    func_0209e570(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020f588c;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020f5888;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020f5884;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
