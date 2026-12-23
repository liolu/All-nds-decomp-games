/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02059f50();                      /* extern */
extern M2C_UNK data_02131a78;

void *func_020d3c9c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02131a78;
    M2C_FIELD(arg0, s8 *, 4)       = 0;
    func_02059f50(arg0 + 8);
    func_02059f50(arg0 + 0x8C);
    func_02059f50(arg0 + 0x110);
    func_02059f50(arg0 + 0x194);
    func_02059f50(arg0 + 0x218);
    func_02059f50(arg0 + 0x29C);
    func_02059f50(arg0 + 0x320);
    func_02059f50(arg0 + 0x3A4);
    func_02059f50(arg0 + 0x428);
    func_02059f50(arg0 + 0x4AC);
    func_02059f50(arg0 + 0x530);
    func_02059f50(arg0 + 0x5B4);
    return arg0;
}
