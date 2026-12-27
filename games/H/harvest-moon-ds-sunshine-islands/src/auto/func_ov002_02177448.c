#include "m2c.h"

s32 func_02075f00();                        /* extern */
M2C_UNK func_ov002_021733b4();                      /* extern */
extern s32 data_020f57c0;
extern s32 data_02150a9c;
extern M2C_UNK data_ov002_021d5cc4;

void *func_ov002_02177448(void *arg0, void *arg1) {
    func_ov002_021733b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021d5cc4;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 0x68);
    M2C_FIELD(arg0, s32 *, 0x10) =
        (s32) ((func_02075f00(data_02150a9c + 0x57C, M2C_FIELD(arg1, s32 *, 0x6C)) * 0x14) + (data_020f57c0 + 0xE168));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    return arg0;
}
