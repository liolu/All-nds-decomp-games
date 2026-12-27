#include "m2c.h"

extern "C" {

M2C_UNK func_02024df8(...); /* extern */
extern M2C_UNK data_02172d68;

void func_0205d2f4(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_02024df8(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14),
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02172d68);
    func_02024df8(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17), &data_02172d68);
    func_02024df8(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02172d68);
    func_02024df8(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 1,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02172d68);
    func_02024df8(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 2,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_02172d68);
}
}
