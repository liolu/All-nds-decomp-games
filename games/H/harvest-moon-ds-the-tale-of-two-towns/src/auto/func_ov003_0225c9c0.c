/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov003_0225e388();       /* extern */
M2C_UNK func_ov003_02263300(); /* extern */
s32 func_ov003_02263a9c();                          /* extern */
extern void *data_ov003_022a5e60;
extern M2C_UNK data_ov003_022a6e50;
extern M2C_UNK data_ov003_022a6e6c;
extern M2C_UNK data_ov003_022a6ea4;

void func_ov003_0225c9c0(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    func_ov003_02263300(3, 4, 0x40, &data_ov003_022a6e50);
    if (var_r4 == NULL) {
        var_r4 = data_ov003_022a5e60;
    }
    if (M2C_FIELD(var_r4, s32 *, 0xC4) == 0) {
        func_ov003_02263300(3, 4, 4, &data_ov003_022a6e6c);
        return;
    }
    if ((u32) (func_ov003_02263a9c() - M2C_FIELD(var_r4, s32 *, 0xB4)) < 0x2710U) {
        func_ov003_02263300(3, 4, 8, &data_ov003_022a6ea4);
        M2C_FIELD(var_r4, s32 *, 0xBC) = 1;
        return;
    }
    func_ov003_0225e388(var_r4, 1);
    M2C_FIELD(var_r4, s32 *, 0xBC) = 0;
}
