/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200ef44();                    /* extern */
M2C_UNK func_0200495c();                      /* extern */
M2C_UNK func_02007378();                      /* extern */
M2C_UNK func_0200eed4();                   /* extern */
extern s32 data_02039504;
extern M2C_UNK data_02039d88;

void func_020073dc(void *arg0) {
    func_0200ef44(&data_02039d88);
    if (data_02039504 != 0) {
        func_0200ef44(data_02039504 + 0x4C8);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1E) >> 0x1F) != 0) {
        func_0200495c(arg0);
    }
    if (((s32) (M2C_FIELD(arg0, s32 *, 0x110) << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x16C)(arg0);
    }
    func_02007378(arg0);
    func_0200eed4(&data_02039d88);
    if (data_02039504 == 0) {
        return;
    }
    func_0200eed4(data_02039504 + 0x4C8);
}
