/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cfe4();                      /* extern */
M2C_UNK func_02020c9c();                      /* extern */
M2C_UNK func_020213d0();                         /* extern */
M2C_UNK func_0203e7c4();                      /* extern */
M2C_UNK func_0204abe0();                      /* extern */
extern M2C_UNK data_02076268;
extern M2C_UNK data_02076308;
extern M2C_UNK data_02076320;
extern M2C_UNK data_02076338;
extern M2C_UNK data_02076360;
extern M2C_UNK data_0207636c;

void *func_0205d098(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02076268;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02076308;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02076320;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02076338;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02076360;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_0207636c;
    func_020213d0(arg0 + 0xAC);
    func_0204abe0(arg0 + 0x90);
    func_0201cfe4(arg0 + 0x80);
    func_0203e7c4(arg0);
    func_02020c9c(arg0);
    return arg0;
}
