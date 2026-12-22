/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_020553b4();                         /* extern */
extern M2C_UNK data_02075fa0;
extern M2C_UNK data_02076040;
extern M2C_UNK data_02076058;
extern M2C_UNK data_02076070;
extern M2C_UNK data_02076098;
extern M2C_UNK data_020760a4;
extern M2C_UNK data_020760b4;

void *func_02055330(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02075fa0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02076040;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02076058;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02076070;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02076098;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_020760a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x80) = &data_020760b4;
    func_020553b4(arg0 + 0x84);
    func_0201cff0(arg0 + 0x88);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
