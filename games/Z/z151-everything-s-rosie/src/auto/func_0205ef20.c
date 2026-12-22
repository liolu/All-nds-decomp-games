/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                      /* extern */
M2C_UNK func_02021988();                      /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_0204ab88();                      /* extern */
extern M2C_UNK data_02076610;
extern M2C_UNK data_020766b0;
extern M2C_UNK data_020766c8;
extern M2C_UNK data_020766e0;
extern M2C_UNK data_02076708;
extern M2C_UNK data_02076714;

void *func_0205ef20(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076610;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020766b0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020766c8;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020766e0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02076708;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02076714;
    func_020213d0(arg0 + 0x8C);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    func_020213d0(arg0 + 0x88);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    func_02021988(arg0 + 0xD4);
    func_0201cfe4(arg0 + 0xC8);
    func_0201cfe4(arg0 + 0xB8);
    func_0201cfe4(arg0 + 0xAC);
    func_0204ab88(arg0 + 0xA0);
    func_0201cfe4(arg0 + 0x94);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
