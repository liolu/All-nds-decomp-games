/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02130588();                      /* extern */
s32 func_ov001_02130690();                          /* extern */
s32 func_ov001_02130760();                          /* extern */
void *func_ov001_021315a4();                        /* extern */
M2C_UNK func_ov001_021348e8();                      /* extern */
M2C_UNK func_ov001_0213490c();                      /* extern */
M2C_UNK func_ov001_02134934();                      /* extern */
M2C_UNK func_ov001_0213496c();                      /* extern */
M2C_UNK func_ov001_0213499c();                      /* extern */
M2C_UNK func_ov001_021349c4();                      /* extern */
extern u16 data_0205a7b8;
extern M2C_UNK data_ov001_0224b9f8;

void func_ov001_021349c8(void) {
    if (M2C_FIELD(&data_ov001_0224b9f8, s32 *, 0x10) != 0) {
        return;
    }
    func_ov001_02130588();
    switch (M2C_FIELD(&data_ov001_0224b9f8, u32 *, 0xC)) {
        default:
            break;
        case 0:
            func_ov001_02134934();
            break;
        case 1:
            func_ov001_0213496c();
            break;
        case 2:
            func_ov001_0213499c();
            break;
        case 3:
            func_ov001_021349c4();
            break;
    }
    if ((M2C_FIELD(&data_ov001_0224b9f8, u32 *, 0xC) != 2) &&
        ((M2C_FIELD(func_ov001_021315a4(), u16 *, 4) == 2) || (data_0205a7b8 != 0) || (func_ov001_02130760() <= 0x30))) {
        func_ov001_021348e8();
    }
    if (func_ov001_02130690() == 0) {
        return;
    }
    func_ov001_0213490c();
}
