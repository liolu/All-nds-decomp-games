/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_02100290();                      /* extern */
M2C_UNK func_0214569c();                      /* extern */
M2C_UNK func_02147cac();                            /* extern */
M2C_UNK func_021481cc();                      /* extern */
extern M2C_UNK data_0219fd60;

void *func_0214638c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219fd60;
    func_02147cac();
    if (M2C_FIELD(arg0, s32 *, 0x1E0) != 0) {
        func_02009958();
    }
    func_0214569c(arg0 + 0x184);
    func_02100290(arg0 + 0x158);
    func_021481cc(arg0);
    func_02009958(arg0);
    return arg0;
}
