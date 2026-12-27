#include "m2c.h"

void *func_02029168();                       /* extern */
M2C_UNK func_02029380();                /* extern */
s32 func_020297ec(); /* extern */
s32 func_02037058();                    /* extern */
void *func_02075034();                              /* extern */
M2C_UNK func_020752cc(); /* extern */
s32 func_020804ec(); /* extern */
extern M2C_UNK data_ov002_021da168;

void func_ov002_021a3a50(void *arg0) {
    s32 temp_r5;
    void *temp_r6;
    void *var_r0;

    if (M2C_FIELD(arg0, void **, 0x48) != NULL) {
        return;
    }
    var_r0 = func_02029168(0x14);
    if (var_r0 != NULL) {
        var_r0 = func_02075034();
    }
    M2C_FIELD(arg0, void **, 0x48) = var_r0;
    M2C_FIELD(var_r0, s8 *, 0x12)  = 0;
    func_020752cc(M2C_FIELD(arg0, void **, 0x48), 0, M2C_FIELD(arg0, s32 *, 0x40), 0);
    func_020752cc(M2C_FIELD(arg0, void **, 0x48), 1, M2C_FIELD(arg0, s32 *, 0x40), 1);
    temp_r6 = M2C_FIELD(arg0, void **, 0x48);
    temp_r5 = func_02037058(M2C_FIELD(arg0, s32 *, 0x40), 0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 4) =
        func_020297ec(M2C_FIELD(temp_r6, s32 *, 8), M2C_FIELD(temp_r6, s32 *, 0xC), 0x80, 0x10, 0x100, 0x20, temp_r5,
                      func_02037058(M2C_FIELD(arg0, s32 *, 0x40), 1), 0, 0);
    func_02029380(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 4), 0x20);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020804ec(M2C_FIELD(arg0, s32 *, 0x30), &data_ov002_021da168, 0x20, 2, 0x21, 0, 1);
}
