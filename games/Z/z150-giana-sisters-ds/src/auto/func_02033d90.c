/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200defc(); /* extern */
extern M2C_UNK data_0205e538;
extern M2C_UNK func_02033d78;
extern M2C_UNK func_02033d8c;

void *func_02033d90(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205e538;
    func_0200defc(arg0 + 4, 0x40, 0x1C, &func_02033d78, &func_02033d8c);
    M2C_FIELD(arg0, s32 *, 0x704) = 0;
    M2C_FIELD(arg0, s32 *, 0x708) = 0;
    M2C_FIELD(arg0, s32 *, 0x70C) = 0;
    M2C_FIELD(arg0, s32 *, 0x710) = 0;
    M2C_FIELD(arg0, s32 *, 0x714) = 0;
    M2C_FIELD(arg0, s32 *, 0x718) = 0;
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    M2C_FIELD(arg0, s32 *, 0x728) = 0;
    return arg0;
}
