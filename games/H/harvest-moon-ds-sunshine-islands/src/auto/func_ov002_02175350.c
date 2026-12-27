#include "m2c.h"

M2C_UNK func_ov002_021740c4();                      /* extern */
extern void *data_02150a9c;
extern M2C_UNK data_ov002_021d5afc;

void *func_ov002_02175350(void *arg0) {
    func_ov002_021740c4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5afc;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = -1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s8 *, 0x30)    = 0;
    M2C_FIELD(arg0, s8 *, 0x31)    = 0;
    M2C_FIELD(arg0, s8 *, 0x32)    = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s8 *, 0x54)    = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = (s32) M2C_FIELD(M2C_FIELD(data_02150a9c, void **, 0x154), s32 *, 0x5F0);
    return arg0;
}
