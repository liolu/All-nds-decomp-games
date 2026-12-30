#include "m2c.h"

M2C_UNK func_020c2220();                   /* extern */
M2C_UNK func_020c22a4();                   /* extern */
M2C_UNK func_020b9b68();                      /* extern */
M2C_UNK func_020bba54();                      /* extern */
extern M2C_UNK data_021f9130;
extern M2C_UNK data_021f97a8;

void func_020bb9bc(void *arg0) {
    func_020c2220(&data_021f97a8);
    if (M2C_FIELD(&data_021f9130, s32 *, 4) != 0) {
        func_020c2220(M2C_FIELD(&data_021f9130, s32 *, 4) + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_020b9b68(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x170)(arg0);
    }
    func_020bba54(arg0);
    func_020c22a4(&data_021f97a8);
    if (M2C_FIELD(&data_021f9130, s32 *, 4) == 0) {
        return;
    }
    func_020c22a4(M2C_FIELD(&data_021f9130, s32 *, 4) + 0x4C8);
}
