/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201cff0();                      /* extern */
M2C_UNK func_02020f74();                      /* extern */
M2C_UNK func_020216a8();                         /* extern */
M2C_UNK func_02021c60();                      /* extern */
M2C_UNK func_0203e8c4();                      /* extern */
M2C_UNK func_0204b008();                      /* extern */
M2C_UNK func_0204c328();                      /* extern */
extern M2C_UNK data_02075948;
extern M2C_UNK data_020759e8;
extern M2C_UNK data_02075a00;
extern M2C_UNK data_02075a18;
extern M2C_UNK data_02075a40;
extern M2C_UNK data_02075a4c;

void *func_02050bd4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02075948;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020759e8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02075a00;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_02075a18;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = &data_02075a40;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_02075a4c;
    func_020216a8(arg0 + 0x100);
    func_02021c60(arg0 + 0xE8);
    func_0204b008(arg0 + 0xD0);
    func_0204c328(arg0 + 0xC4);
    func_0201cff0(arg0 + 0xB8);
    func_0201cff0(arg0 + 0xAC);
    func_0201cff0(arg0 + 0xA0);
    func_0201cff0(arg0 + 0x94);
    func_0201cff0(arg0 + 0x88);
    func_0203e8c4(arg0);
    func_02020f74(arg0);
    return arg0;
}
