/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204c7c4();                      /* extern */
M2C_UNK func_02059f50();                      /* extern */
extern M2C_UNK data_0213196c;

void *func_020d3acc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213196c;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    func_0204c7c4(arg0 + 8);
    func_0204c7c4(arg0 + 0x1C);
    func_0204c7c4(arg0 + 0x30);
    func_0204c7c4(arg0 + 0x44);
    func_02059f50(arg0 + 0x58);
    func_0204c7c4(arg0 + 0xDC);
    func_02059f50(arg0 + 0xF0);
    func_02059f50(arg0 + 0x174);
    return arg0;
}
