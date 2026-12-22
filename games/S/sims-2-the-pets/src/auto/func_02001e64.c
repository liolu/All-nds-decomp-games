/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200465c();                   /* extern */
M2C_UNK func_02053920();                 /* extern */
extern M2C_UNK data_0210506c;
extern M2C_UNK data_02116d34;
extern M2C_UNK data_02116db8;

void *func_02001e64(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210506c;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) ((arg1 * 0xC) + (s32) &data_02116d34);
    M2C_FIELD(arg0, s32 *, 0x14)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x10), s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) | 8);
    if (arg2 != 0) {
        func_02053920(arg2, arg0);
    }
    func_0200465c(&data_02116db8);
    return arg0;
}
