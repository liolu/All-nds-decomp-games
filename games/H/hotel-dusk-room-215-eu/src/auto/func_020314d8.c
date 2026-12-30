#include "m2c.h"

s32 func_02004f84();                         /* extern */
M2C_UNK func_0208a2cc();                      /* extern */
M2C_UNK func_0209cd24();                      /* extern */
M2C_UNK func_020b65b8();                      /* extern */
M2C_UNK func_020b6a00();                      /* extern */
extern M2C_UNK data_020eced0;
extern M2C_UNK data_020ed438;
extern M2C_UNK data_020f0428;
extern M2C_UNK data_020f0458;
extern s32 data_02100ba0;

void *func_020314d8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eced0;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ed438;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f0428;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f0458;
    func_020b65b8(arg0 + 0xD4);
    func_020b6a00(arg0 + 0xE8);
    func_0209cd24(arg0 + 0x110);
    func_0208a2cc(arg0 + 0x448);
    if (data_02100ba0 == 0) {
        data_02100ba0 = func_02004f84(0x8000);
    }
    return arg0;
}
