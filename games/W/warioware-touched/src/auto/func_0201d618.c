/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02005d08();                      /* extern */
M2C_UNK func_ov006_02275d68();                /* extern */
extern M2C_UNK data_ov006_0227d880;
extern M2C_UNK data_ov006_0227d8b8;
extern M2C_UNK data_ov006_0227d960;
extern M2C_UNK data_ov006_0227d9d0;
extern M2C_UNK data_ov006_0227db20;
extern M2C_UNK data_ov006_0227dca8;
extern M2C_UNK data_ov006_0227de30;

void *func_0201d618(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov006_0227d9d0;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov006_0227d880;
    M2C_FIELD(arg0, M2C_UNK **, 0x8F4) = &data_ov006_0227de30;
    M2C_FIELD(arg0, M2C_UNK **, 0x8F4) = &data_ov006_0227db20;
    func_02005d08(arg0 + 0x8F4);
    M2C_FIELD(arg0, M2C_UNK **, 0x7B4) = &data_ov006_0227d8b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x7B4) = &data_ov006_0227db20;
    func_02005d08(arg0 + 0x7B4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov006_0227d960;
    func_ov006_02275d68(arg0 + 0x63C);
    M2C_FIELD(arg0, M2C_UNK **, 0x4FC) = &data_ov006_0227dca8;
    M2C_FIELD(arg0, M2C_UNK **, 0x4FC) = &data_ov006_0227db20;
    func_02005d08(arg0 + 0x4FC);
    M2C_FIELD(arg0, M2C_UNK **, 0x3BC) = &data_ov006_0227dca8;
    M2C_FIELD(arg0, M2C_UNK **, 0x3BC) = &data_ov006_0227db20;
    func_02005d08(arg0 + 0x3BC);
    M2C_FIELD(arg0, M2C_UNK **, 0x27C) = &data_ov006_0227de30;
    M2C_FIELD(arg0, M2C_UNK **, 0x27C) = &data_ov006_0227db20;
    func_02005d08(arg0 + 0x27C);
    M2C_FIELD(arg0, M2C_UNK **, 0x13C) = &data_ov006_0227d8b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x13C) = &data_ov006_0227db20;
    func_02005d08(arg0 + 0x13C);
    func_02005d08(arg0);
    return arg0;
}
