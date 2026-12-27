/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02029424(); /* extern */
extern M2C_UNK data_02186268;

void func_0206bc18(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02029424(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14),
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02186268);
    func_02029424(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17), &data_02186268);
    func_02029424(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02186268);
    func_02029424(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 1,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02186268);
    func_02029424(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 2,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02186268);
}
