#include "m2c.h"

extern "C" {

M2C_UNK func_0202d8dc(...); /* extern */
extern M2C_UNK data_021865a8;

void func_0206a694(s8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0202d8dc(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14),
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_021865a8);
    func_0202d8dc(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17), &data_021865a8);
    func_0202d8dc(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 3,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_021865a8);
    func_0202d8dc(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 1,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_021865a8);
    func_0202d8dc(arg2, arg1, M2C_FIELD(arg0, u8 *, 0x14) + 2,
                  (M2C_FIELD(arg0, s8 *, 4) * M2C_FIELD(arg0, u8 *, 0x16)) + M2C_FIELD(arg0, u8 *, 0x17) + 1, &data_021865a8);
}
}
