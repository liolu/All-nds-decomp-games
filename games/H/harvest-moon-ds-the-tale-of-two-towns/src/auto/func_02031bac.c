/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02027eec();                   /* extern */
M2C_UNK func_02027f3c();                   /* extern */
M2C_UNK func_0202f604();                      /* extern */
M2C_UNK func_02031c44();                      /* extern */
extern M2C_UNK data_02064e10;
extern M2C_UNK data_02066878;

void func_02031bac(void *arg0) {
    func_02027eec(&data_02066878);
    if (M2C_FIELD(&data_02064e10, s32 *, 4) != 0) {
        func_02027eec(M2C_FIELD(&data_02064e10, s32 *, 4) + 0x10C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1E) >> 0x1F) != 0) {
        func_0202f604(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x178)(arg0);
    }
    func_02031c44(arg0);
    func_02027f3c(&data_02066878);
    if (M2C_FIELD(&data_02064e10, s32 *, 4) == 0) {
        return;
    }
    func_02027f3c(M2C_FIELD(&data_02064e10, s32 *, 4) + 0x10C8);
}
