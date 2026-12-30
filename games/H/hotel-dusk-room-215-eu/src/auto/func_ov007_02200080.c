#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_020ddb68(); /* extern */
extern M2C_UNK data_ov007_022034e0;
extern M2C_UNK data_ov007_0220350c;
extern M2C_UNK data_ov007_02203538;
extern M2C_UNK func_0208c8f0;
extern M2C_UNK func_0208c904;

void *func_ov007_02200080(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_022034e0;
    func_02025e30(arg0 + 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov007_0220350c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_ov007_02203538;
    func_020ddb68(arg0 + 0x9E0, 4, 0x20, &func_0208c8f0, &func_0208c904);
    func_0208a5c0(arg0 + 0xA60);
    M2C_FIELD(arg0, s32 *, 0xBC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xBD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    return arg0;
}
